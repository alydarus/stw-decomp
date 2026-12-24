/* 8014a034 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_TryMotherHeadAttack */
#include "match/ctx.h"
typedef unsigned char u8; typedef signed char s8;
extern float D_80360434[];
typedef struct { char p[0x20]; u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1; char q[7]; int attack_count; float attack_timer; char r[4]; int x34; char s[4]; s8 b3c; char t[0x5c - 0x3d]; char e[16][16]; char u[0x34c - 0x15c]; void *mother_entity; } O;
extern u8 HydraHeads_IsPlaceFree(O *, s8);
extern u8 Ent_ACT_HYDRA_HEAD_start_attack(void *, void *, int);
int HydraHeads_TryMotherHeadAttack(O *o) {
    o->attack_timer = o->attack_timer + D_80360434[1];
    if (o->attack_timer > 2.0f) {
        int i = o->b3c;
        if (HydraHeads_IsPlaceFree(o, i)) {
            o->attack_count = 0;
            if (Ent_ACT_HYDRA_HEAD_start_attack(o->mother_entity, o->e[i], i)) {
                o->f1 = 0;
                return 1;
            }
        }
    }
    return 0;
}
