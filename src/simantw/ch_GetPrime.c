// 7:99c6 OPEN flags=/AM /G2 /Ox /Gs
// OPEN: 158 bytes against 159: the program keeps ES on the table across the loop.
extern void __far * __far mem_malloc(int size, char __far *name);
extern void __far mem_free(void __far *block);

/* The largest prime that is not below n, built from a table of the primes before it. */
int __far ch_GetPrime(int n)
{
    int prime = 1;
    int k = 2;
    int count = 0;
    int i;
    int __far *primes = mem_malloc(800, "primes");

    if (n > 1) {
        do {
            if (count >= 400)
                break;
            for (i = 0; i < count; i++) {
                if (!(k % primes[i]))
                    goto next;
            }
            prime = k;
            primes[count++] = k;
        next:
            k++;
        } while (prime < n);
    }
    mem_free(primes);
    return prime;
}
