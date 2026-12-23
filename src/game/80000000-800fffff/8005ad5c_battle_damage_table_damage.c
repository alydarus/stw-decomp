/* 8005ad5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8005ad5c */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
/* DOL element: 6 bytes; fn_8005ad9c reads the byte at +4 of the same table, rows are 57 elements (0x156) */
typedef struct R { u16 a; u16 b; u8 c; u8 d; } R;
typedef struct T { R r[57]; } T;
extern T D_80351ca8[];
u16 battle_damage_table_damage(int a, int b)
{
    return D_80351ca8[a].r[b - 49].a;
}
