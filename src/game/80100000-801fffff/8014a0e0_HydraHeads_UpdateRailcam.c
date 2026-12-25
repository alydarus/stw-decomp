/* 8014a0e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_UpdateRailcam */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { void *v; char p[0x40]; } GG;
extern GG D_804575a0;
extern Character *sda_m7708;
typedef struct { char p[0x20]; struct Bits8 f20; char p21[0x38 - 0x21]; int state; char p3c[0x354 - 0x3c]; int railcam; } O;
extern char D_8035b330[];
extern char D_802fbc98[];
extern Entity *EntityManager_find_by_name(void *, char *, int);
extern void EntityManager_trigger(void *, int, O *);
extern u8 HydraHeads_IsMotherHeadBelow15(O *);
void HydraHeads_UpdateRailcam(O *o) {
    int k;
    Entity *t;
    if (D_804575a0.v == 0) {
        if (o->f20.b2 && !sda_m7708->flags234.b0) o->f20.b2 = 0;
        k = o->railcam;
        if (!o->f20.b2) {
            if (HydraHeads_IsMotherHeadBelow15(o)) {
                k = 1;
            } else {
                switch (o->state) {
                case 0xc:
                case 0xd:
                case 0xf:
                case 0x10:
                    k = 1;
                    break;
                default:
                    k = 0;
                    break;
                }
            }
        }
        if (k != o->railcam) {
            switch (k) {
            case 0:
                t = EntityManager_find_by_name(D_8035b330, D_802fbc98 + 0x36e, 1);
                break;
            case 1:
                t = EntityManager_find_by_name(D_8035b330, D_802fbc98 + 0x387, 1);
                break;
            }
            EntityManager_trigger(D_8035b330, t->uid, o);
            o->railcam = k;
        }
    }
}
