/* 801374a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801374a0 */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x, y, z; } V3;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } F8;
typedef struct { char p0[0x128]; F8 x128; } A28;
typedef struct { char p0[0x70]; s8 surrounding_skill; } T310;
typedef struct { char p0[0x310]; T310 *stats; } A2c;
typedef struct O O;
struct O {
    char p0[0x28];
    A28 *x28;
    A2c *x2c;
    O *x30;
    void *x34;
    char p38[0x54 - 0x38];
    V3 x54;
    char p60[4];
    int x64;
    char p68[0x74 - 0x68];
    float x74;
    int x78;
    F8 x7c;
};
extern char sda_m6630;
extern float fn_80206100(void *);
extern void fn_80136414(void *, V3 *, V3 *, int);
extern void fn_80138b04(O *);
extern void fn_8013773c(O *);
extern void fn_80138374(O *);
extern void fn_80137a04(O *);
extern void fn_801384cc(O *);
extern void fn_801385e8(O *);
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
void fn_801374a0(O *o) {
    if (o->x28->x128.b3) fn_80138b04(o);
    switch (o->x78) {
    case 4: {
        V3 *p = &o->x30->x54;
        fn_80136414(o->x34, p, p, 0);
        break;
    }
    case 5:
        fn_80136414(o->x34, &o->x54, &o->x54, 0);
        break;
    default:
        if (o->x74 >= 0.0f) {
            O *t = o->x30;
            V3 s;
            float z = o->x54.z;
            z += t->x54.z;
            set3(&s, o->x54.x + t->x54.x, o->x54.y + t->x54.y, z);
            fn_80136414(o->x34, &s, &t->x54, 0);
        } else {
            o->x74 = 0.5f * fn_80206100(&sda_m6630) + 0.5f;
            switch (o->x78) {
            case 0:
                return;
            case 3:
                if (!o->x7c.b6 || o->x7c.b2) fn_8013773c(o);
                return;
            case 4:
            case 5:
                break;
            case 2:
            default:
                fn_80138374(o);
                if (o->x64 > 1) {
                    o->x64--;
                } else {
                    o->x7c.b2 = 1;
                    o->x64 = o->x2c->stats->surrounding_skill;
                    if (o->x64 <= 0) o->x74 = 0.5f;
                }
                if (o->x7c.b1) {
                    fn_80137a04(o);
                    fn_801384cc(o);
                }
                if (o->x7c.b2) {
                    o->x7c.b2 = 0;
                    fn_801385e8(o);
                }
            }
        }
    }
}
