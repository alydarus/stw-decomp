/* 8005adbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func battle_damage_table_set */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
/* 6-byte entries in rows of 57, numbered from 49 (see 8005ad5c, 8005ad7c, 8005ad9c) */
struct Damage { u16 x0; u16 x2; u8 x4; };
extern Damage D_80351ca8[][57];
extern "C" void battle_damage_table_set(int a, int b, int damage, int impact, int deny) {
    D_80351ca8[a][b - 49].x0 = damage;
    D_80351ca8[a][b - 49].x2 = impact;
    D_80351ca8[a][b - 49].x4 = deny;
}
