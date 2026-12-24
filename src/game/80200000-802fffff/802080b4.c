/* 802080b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802080b4 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct El { char p[0x1c]; float x1c; char pad[0x20]; } El;
typedef struct T { char p[4]; int x4; char p8[0x61c]; u8 b624s[16]; } T;
typedef struct E { char p[0x188]; T *skeleton; El *bone_matrices; char p190[0x224 - 0x190]; float x224; char p228[0x234 - 0x228]; B8 f234; char p235[0x24c - 0x235]; B8 f24c; B8 f24d; } E;
typedef struct O { char p[0x20]; E *x20; char p24[0x39]; u8 b5d; } O;
extern char D_803d8450[];
extern void Activities_StartGetUp(void *);
extern float sda2_m42a8;
static inline El *getm(E *q, int c) {
    u8 idx;
    if (q->skeleton == 0) return (El *)D_803d8450;
    idx = q->skeleton->b624s[c];
    if (idx >= q->skeleton->x4) idx = q->skeleton->b624s[0];
    return &q->bone_matrices[idx];
}
void fn_802080b4(O *o) {
    E *e = o->x20;
    if (e->f234.b0) {
        o->b5d = 6;
    } else {
        El *el = getm(e, 0);
        if (el->x1c < sda2_m42a8 + e->x224) {
            e->f24c.b1 = 1;
            e->f24c.b4 = 1;
            e->f24d.b3 = 1;
            Activities_StartGetUp((char *)o->x20 + 0x24c);
        }
        o->b5d = 6;
    }
}
