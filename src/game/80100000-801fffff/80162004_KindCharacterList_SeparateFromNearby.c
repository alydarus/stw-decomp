/* 80162004 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func KindCharacterList_SeparateFromNearby */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct E { char p0[0x14]; float pos[1]; float pos_y; char p1c[0x236 - 0x1c - 4 + 4]; B8 flags236; char p237[4]; B8 flags23b; } E;
typedef struct O { char p0[0x14]; float pos[1]; float pos_y; char p1c[0x570 - 0x1c]; E **nearby; int p574; float *nearby_dist2; int x57c; int nearby_count; char p584[0x5a0 - 0x584]; float hit_radius;    /* 8014e118 */ } O;
extern char D_80358f58[];
extern float fabsf_ptr(float *);
extern void Character_SeparatePair(char *, O *, E *, float *, float *, float *);
extern const float sda2_m5c68 = 2.5f;
void KindCharacterList_SeparateFromNearby(void *a, O *o) {
    float f;
    float d;
    int off;
    E *e;
    int i;
    i = 0;
    off = 0;
    for (; i < o->nearby_count; i++, off += 4) {
        f = *(float *)((char *)o->nearby_dist2 + off);
        e = *(E **)((char *)o->nearby + off);
        if (e->flags23b.b0) {
            if (e < o) continue;
        }
        if (e->flags236.b2) {
            d = o->pos_y - e->pos_y;
            if (!(fabsf_ptr(&d) > sda2_m5c68 + o->hit_radius))
                Character_SeparatePair(D_80358f58, o, e, &f, o->pos, e->pos);
        }
    }
}
