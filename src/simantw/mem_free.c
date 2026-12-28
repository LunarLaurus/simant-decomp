// 2:54ca OPEN flags=/AM /G2 /Ox /Gs
// OPEN: DIFFERENT function not found in object: "_mem_free" (object defines 1 code functions: "_mem_Free")
// OPEN: first draft by reddington-x86gate adopt16. Names and types are guesses, and the meaning is not checked yet.
extern void __far free();

void __far mem_free(int a1,int a2)

{
  free(a1,a2);
  return;
}

