// 2:54bc MATCH flags=/AM /G2 /Ox /Gs size=13
extern void *malloc(unsigned size);

void * __far mem_malloc(unsigned size)
{
    return malloc(size);
}
