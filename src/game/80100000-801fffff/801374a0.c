/* 801374a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801374a0; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* battle stats fields named from include/include/battlestats_generated.h (record pointed to by character +0x310, health_generated.h) */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef struct { float x, y, z; } V3;
typedef struct { u8 b0 : 1; u8 b1 : 1; u8 b2 : 1; u8 b3 : 1; u8 b4 : 1; u8 b5 : 1; u8 b6 : 1; u8 b7 : 1; } F8;
typedef struct { char p0[0x128]; F8 flags128; } A28;
typedef struct { char p0[0x70]; s8 surrounding_skill; } T310;
typedef struct { char p0[0x310]; T310 *stats; } A2c;
typedef struct { char p0[0x54]; V3 target_pos; } Navigator; /* target_module.h */
typedef struct O O;
struct O {
    char p0[0x28];
    A28 *control;
    A2c *host;
    Navigator *navigator;
    void *steering;
    char p38[0x54 - 0x38];
    V3 goal_offset;
    char p60[4];
    int surrounding_countdown;
    char p68[0x74 - 0x68];
    float move_timer;
    int mode;
    F8 flags7c;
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
    if (o->control->flags128.b3) fn_80138b04(o);
    switch (o->mode) {
    case 4: {
        V3 *p = &o->navigator->target_pos;
        fn_80136414(o->steering, p, p, 0);
        break;
    }
    case 5:
        fn_80136414(o->steering, &o->goal_offset, &o->goal_offset, 0);
        break;
    default:
        if (o->move_timer >= 0.0f) {
            Navigator *t = o->navigator;
            V3 s;
            float z = o->goal_offset.z;
            z += t->target_pos.z;
            set3(&s, o->goal_offset.x + t->target_pos.x, o->goal_offset.y + t->target_pos.y, z);
            fn_80136414(o->steering, &s, &t->target_pos, 0);
        } else {
            o->move_timer = 0.5f * fn_80206100(&sda_m6630) + 0.5f;
            switch (o->mode) {
            case 0:
                return;
            case 3:
                if (!o->flags7c.b6 || o->flags7c.b2) fn_8013773c(o);
                return;
            case 4:
            case 5:
                break;
            case 2:
            default:
                fn_80138374(o);
                if (o->surrounding_countdown > 1) {
                    o->surrounding_countdown--;
                } else {
                    o->flags7c.b2 = 1;
                    o->surrounding_countdown = o->host->stats->surrounding_skill;
                    if (o->surrounding_countdown <= 0) o->move_timer = 0.5f;
                }
                if (o->flags7c.b1) {
                    fn_80137a04(o);
                    fn_801384cc(o);
                }
                if (o->flags7c.b2) {
                    o->flags7c.b2 = 0;
                    fn_801385e8(o);
                }
            }
        }
    }
}
