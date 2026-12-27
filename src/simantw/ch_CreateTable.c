// 7:8f46 MATCH flags=/AM /G2 /Oxaz /Gs size=265
// Creates a cache table of at least the asked size, rounded up to a prime. The record layout is read from the
// accesses; all names are guesses.
struct table {
    int size;
    int used;
};

extern void __far *mem_malloc(unsigned size, char __far *name);
extern void __far mem_free(void __far *block);
extern int __far mem_Alloc(long size, int type, char __far *name);
extern void __far * __far mem_Lock(int mem);
extern void __far mem_Unlock(int mem);
extern void __far * __cdecl _fmemset(void __far *to, int value, unsigned size);

int __far ch_CreateTable(int size)
{
    int largest;
    int number;
    int __far *primes;
    int count;
    int i;
    int mem;
    struct table __far *table;

    if (!size)
        size = 150;
    else {
        largest = 1;
        number = 2;
        count = 0;
        primes = (int __far *)mem_malloc(800, "primes");
        while (largest < size) {
            if (count >= 400)
                break;
            for (i = 0; i < count; i++)
                if (!(number % primes[i]))
                    goto next;
            largest = number;
            primes[count++] = number;
        next:
            number++;
        }
        mem_free(primes);
        size = largest;
    }
    mem = mem_Alloc((unsigned)(size * 6 + 4), 0, "cachetable");
    table = (struct table __far *)mem_Lock(mem);
    _fmemset(table, -1, (size + 1) * 4);
    table->size = size;
    table->used = 0;
    mem_Unlock(mem);
    return mem;
}
