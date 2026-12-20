/* 8004d500 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004d500 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[6]; u16 h6; char p8[0xc]; char x14[0x21e]; u8 b232; } B;
typedef struct { char p[0x232]; u8 b232; char p233[0x370 - 0x233]; B *x370; char p374[0x5e4 - 0x374]; B *x5e4; int x5e8; } A;
extern unsigned D_8038ca98[];
extern void fn_8004c5d8(A *, char *, B *, B *, int, int, int, int, float, int);
void fn_8004d500(A *a, B *b, int c, int d, int e, float g, int f)
{
    a->x370 = b;
    a->x5e4 = b;
    if (b) a->x5e8 = b->h6;
    fn_8004c5d8(a, b->x14, b, b, c, ((1 << b->b232) & *(unsigned *)((char *)D_8038ca98 + (a->b232 << 2 & 0x3fc))) != 0, d, e, g, f);
}
