/* static_init2 @ 8018f3d4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Static initialiser of the unit (.ctors): runs once before main.
   After the two numbers of the shared header it makes the list of ballistas empty and registers its destructor. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct S { int a, b; };
extern struct S sda13_m6ac8;
short sda13_m6acc;
short sda13_m6ad0;
extern char D_803C62D0[];
void BallistaArray_dtor(void);
void __register_global_object(void *, void *, void *);
void fn_8018f3d4(void) { sda13_m6ad0 = 0x7fff; sda13_m6acc = 0x4000; sda13_m6ac8.a = 0; sda13_m6ac8.b = 0; __register_global_object(&sda13_m6ac8, (void *)BallistaArray_dtor, D_803C62D0); }
