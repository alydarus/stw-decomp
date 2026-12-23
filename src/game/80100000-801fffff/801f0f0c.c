/* 801f0f0c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f0f0c; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; the character fields are
   named as in character_generated.h and health_generated.h; the formation as in 801efe60 (formation_area.h). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { int s; int t; } Rn;
typedef struct { char p0[0x508]; float post_x; char p50c[4]; float post_z; } E;
typedef struct { E **members; u32 capacity; char p8[0x74]; float radius; } O;
extern Rn sda_m6630;
extern u8 fn_801f1050(O *);
extern u8 fn_801f0ad8(O *);
extern void fn_802060c0(Rn *);
extern void fn_80206090(Rn *, int);
extern int fn_80206120(Rn *, int);
extern float fn_80206100(Rn *);
u8 fn_801f0f0c(O *o) {
    int off;
    E *e;
    u32 i;
    int sg;
    if (fn_801f1050(o)) return 1;
    if (fn_801f0ad8(o)) {
        fn_802060c0(&sda_m6630);
        fn_80206090(&sda_m6630, sda_m6630.s);
        i = 0;
        off = 0;
        for (; i < o->capacity; i++, off += 4) {
            e = *(E **)((char *)o->members + off);
            if (e != 0) {
                sg = (int)(fn_80206120(&sda_m6630, 1) == 0 ? -1.5f : 1.5f);
                fn_80206120(&sda_m6630, 1);
                e->post_x = e->post_x + o->radius * ((float)sg * fn_80206100(&sda_m6630));
                e->post_z = e->post_z + o->radius * ((float)sg * fn_80206100(&sda_m6630));
            }
        }
        return 1;
    }
    return 0;
}

