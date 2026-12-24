/* 8017ad70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_HasPickupFrom */
#include "match/ctx.h"
typedef struct 
{
    char p[0x14];
    u8 parts;
    char p15[0x54 - 0x15];
    void *taker;
    void *dropped_by;
    char p5c[0x13c - 0x5c];
} E;
typedef struct 
{
    char p[0x28];
    E *tab;
    unsigned n;
} O;
extern u8 PickupManager_IsSlotFree(O *, unsigned);
int PickupManager_HasPickupFrom(O *o, void *a, void *b) {
    E *e;
    u8 r;
    int k;
    unsigned i;
    for (i = 0; i < o->n; i++) {
        if (!PickupManager_IsSlotFree(o, i)) {
            e = &o->tab[i];
            if (e->taker == a && (b == 0 || b == e->dropped_by)) {
                for (k = 0; k < 3; k++) {
                    if (e->parts & (1 << k)) { r = 1; goto done; }
                }
            }
            r = 0;
        done:
            if (r) return 1;
        }
    }
    return 0;
}