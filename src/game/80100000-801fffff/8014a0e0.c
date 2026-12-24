/* 8014a0e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014a0e0 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { u32 v; char p[0x40]; } GG;
extern GG D_804575a0;
typedef struct { char p[0x234]; struct F8 f234; } P;
extern P *sda_m7708;
typedef struct { char p[6]; u16 h6; } T;
typedef struct { char p[0x20]; struct F8 f20; char p21[0x38 - 0x21]; int x38; char p3c[0x354 - 0x3c]; int x354; } O;
extern char D_8035b330[];
extern char D_802fbc98[];
extern T *EntityManager_find_by_name(void *, char *, int);
extern void EntityManager_trigger(void *, u16, O *);
extern u8 fn_8014a238(O *);
void fn_8014a0e0(O *o) {
    int k;
    T *t;
    if (D_804575a0.v == 0) {
        if (o->f20.a2 && !sda_m7708->f234.a0) o->f20.a2 = 0;
        k = o->x354;
        if (!o->f20.a2) {
            if (fn_8014a238(o)) {
                k = 1;
            } else {
                switch (o->x38) {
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
        if (k != o->x354) {
            switch (k) {
            case 0:
                t = EntityManager_find_by_name(D_8035b330, D_802fbc98 + 0x36e, 1);
                break;
            case 1:
                t = EntityManager_find_by_name(D_8035b330, D_802fbc98 + 0x387, 1);
                break;
            }
            EntityManager_trigger(D_8035b330, t->h6, o);
            o->x354 = k;
        }
    }
}
