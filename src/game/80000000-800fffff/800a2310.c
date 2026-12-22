/* 800a2310 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a2310 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p0[0x77]; u8 a : 2; u8 b : 2; u8 c : 2; u8 d : 2; char p78[0x84 - 0x78]; } T;
typedef struct { char p0[0xc4]; int xc4; } C;
typedef struct { char p0[4]; C *x4; } O;
extern T D_803c2e54[];
extern int battle_damage_table_deny(int, int);
extern int battle_damage_table_impact(int, int);
extern void fn_8005adbc(int, int, int, int, int);
static inline void cp(O *o, int id, int i) {
    int c = o->x4->xc4;
    fn_8005adbc(id, i + 0x31, 3000, battle_damage_table_impact(c, i + 0x31), battle_damage_table_deny(c, i + 0x31));
}
void fn_800a2310(O *o) {
    int i;
    for (i = 0; i < 0x39; i++) {
        cp(o, 0, i);
        cp(o, 0x50, i);
        cp(o, 0x51, i);
        cp(o, 0x52, i);
        cp(o, 0x53, i);
        cp(o, 0x54, i);
    }
    D_803c2e54[o->x4->xc4].c = 1;
    D_803c2e54[o->x4->xc4].a = 3;
}
