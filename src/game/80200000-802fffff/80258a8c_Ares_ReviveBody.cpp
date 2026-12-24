/* Ares_ReviveBody @ 80258a8c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5 and GPT-6.2 Astra) */
/* Xbox pair 0x9d960 forms the activity address once (0x9d990) and reuses it for 0x8b050, 0x8b060 and 0x8b430; GC hands the same address to 80258be8. */
/* 80258be8 takes the activity pointer in r3: 80258bf8 preserves it in r30 and 80258c18 reads its +0x80 field. */
/* The global at r13-0x62a8 points to a table of 50 entity slots (Xbox reads the next field at +0xc8, 0x32a08); the same first-free-slot loop is inlined in Xbox 0x9d24b and 0x9d9c5. */
/* GC 80258b34/80258b38 pass the same entity pointer in r4/r8 to 8006a8f0; Xbox 0x9da06/0x9da0f push it twice. GC 8006a914..8006a938 copies four position floats. */
/* ORIGINAL READS UNSET VALUE: 80258b2c..80258b58 write only xyz of the last argument; 8006a974 loads its fourth float. */
#include "match/ctx.h"

struct V4 { f32 x, y, z, w; V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V4
#include "include/shared/character.h"
/* functions of this file on the shared ActivitySlot */
struct ActivitySlotFns : ActivitySlot {
    void start() { data.flags.half.f1 = 1; data.flags.half.f4 = 1; data.flags.half.f11 = 1; }
};
struct M;
struct Tab_m62a8 {
    Character *x0[50];
    void add(Character *o) {
        for (int i = 0; i < 50; ++i) {
            if (!x0[i]) {
                x0[i] = o;
                break;
            }
        }
    }
};

extern "C" {
extern M D_8035b330;
extern Tab_m62a8 *sda_m62a8;
int EntityManager_spawn_pickup(M *, Character *, const V4 *, int, int, Character *, u8, int, const V4 *);
void Activities_StartReviveBody(ActivitySlot *, int);
void Ares_ReviveBody(Character *o) {
    if (o->char_type == 52) return;
    if (o->activity.data.id == 198) {
        ActivitySlot *a = &o->activity;
        ((ActivitySlotFns *)a)->start();
        Activities_StartReviveBody(a, 0);
        sda_m62a8->add(o);
    } else {
        V4 v(0.0f, 0.5f, 0.0f);
        EntityManager_spawn_pickup(&D_8035b330, o, &o->pos, 34, 10, o, 1, 0, &v);
    }
}
}
