/* fn_80258a8c @ 80258a8c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5 and GPT-6.2 Astra) */
/* Xbox pair 0x9d960 forms the activity address once (0x9d990) and reuses it for 0x8b050, 0x8b060 and 0x8b430; GC hands the same address to 80258be8. */
/* 80258be8 takes the activity pointer in r3: 80258bf8 preserves it in r30 and 80258c18 reads its +0x80 field. */
/* The global at r13-0x62a8 points to a table of 50 entity slots (Xbox reads the next field at +0xc8, 0x32a08); the same first-free-slot loop is inlined in Xbox 0x9d24b and 0x9d9c5. */
/* GC 80258b34/80258b38 pass the same entity pointer in r4/r8 to 8006a8f0; Xbox 0x9da06/0x9da0f push it twice. GC 8006a914..8006a938 copies four position floats. */
/* ORIGINAL READS UNSET VALUE: 80258b2c..80258b58 write only xyz of the last argument; 8006a974 loads its fourth float. */
#include "match/ctx.h"

struct V4 { f32 x, y, z, w; V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct Flags { u8 b7:1,b6:1,b5:1,b4:1,b3:1,b2:1,b1:1,b0:1; };
struct Activity {
    Flags x0, x1;
    char p2[6];
    int x8;
    char pc[0x80 - 0xc];
    void *x80;
    void start() { x0.b6 = 1; x0.b3 = 1; x1.b4 = 1; }
};
struct O {
    char p0[0x14];
    V4 x14;
    char p24[0xc4 - 0x24];
    int xc4;
    char pc8[0x24c - 0xc8];
    Activity x24c;
};
struct M;
struct Tab_m62a8 {
    O *x0[50];
    void add(O *o) {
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
int EntityManager_spawn_pickup(M *, O *, const V4 *, int, int, O *, u8, int, const V4 *);
void fn_80258be8(Activity *, int);
void fn_80258a8c(O *o) {
    if (o->xc4 == 52) return;
    if (o->x24c.x8 == 198) {
        Activity *a = &o->x24c;
        a->start();
        fn_80258be8(a, 0);
        sda_m62a8->add(o);
    } else {
        V4 v(0.0f, 0.5f, 0.0f);
        EntityManager_spawn_pickup(&D_8035b330, o, &o->x14, 34, 10, o, 1, 0, &v);
    }
}
}
