/* Ent_KICKABLE_Load @ 80230530  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Vtable entry at 8033bae8, after CL_8022fad0. Xbox pair 0x123430: store the state byte read from the
 * stream at +0xb8 (Xbox +0xe4) and return the stream past it; update the two index ranges (Xbox 0x123040, a method
 * there and inline here: with the base test Entity_is_parent_enabled passing, state 0 calls CollisionGroups_EnableRange on x60/x64 and CollisionGroups_DisableRange
 * on x68/x6c, any other state the reverse; otherwise CollisionGroups_DisableRange on both; all on the r13-0x70d8 object, Xbox
 * 0x319cfc); in state 1 pass the handle at +0x38 to WorldFires_Stop on the manager's +0x188 member and set it to -1
 * unless +0x50 is set (Xbox 0x151d20 on [0x34c650]+0x1a0), then run entry +0xb4 of the D_8038d280 table (Xbox
 * 0x1163e0 on 0x304a34, inline here): 800d8e54(entry, 0), +0x20 = +0x24 / 0.1
 * truncated, 800d906c(entry). Entries are 0xa4 bytes (mulli at 8023061c).
 * Callee shapes as the binary shows (issue #14): Entity_is_parent_enabled returns a byte (clrlwi. at 80230554; Xbox 0x123048
 * tests al); CollisionGroups_EnableRange/CollisionGroups_DisableRange take the object pointer, a first index and a count (800dc894..800dc8a8 loop
 * over them), RigidBody_Finish and RigidBody_Pose the entry. D_804792c0 is the r13-0x69c0 manager (as in 801e8e50).
 * Grey area: +0x50 is a switch selector with one case: 802305ec..802305f4 compares it with 0, branches into the case
 * with beq and leaves with b, the code MWCC gives a one-case switch (an if with && or an empty then-block gives bne).
 * The table is more than 8 bytes (its add method 800d9fe0 reads up to +0x24), so it is addressed with lis/addi. */
/* Review (GPT-6.2 Astra): 80213324 loads handles+8 before indexing records of stride 0x3a58. All five direct calls to 800665b0 test the low byte. */
#include "match/ctx.h"

struct RangeEntry;
/* r13-0x70d8: 800dc984 reads only its first word, the base of 0x20-byte range entries */
struct Ranges { RangeEntry *x0; };
struct Handles { char p0[8]; void *x8; };
struct Mgr { char p0[0x188]; Handles world_fires; };
struct Entry {
    char p0[0x20];
    int frame;
    f32 time;
    char p28[0xa4 - 0x28];
};
struct Table {
    Entry *x0;
    char p4[0x28 - 4]; /* 800d9fe0 (the method that adds entries) reads up to +0x24 */
    inline void start(int i, int arg);
};
struct O {
    char p0[0x38];
    int fire;
    char p3c[0x50 - 0x3c];
    int kind;
    char p54[0x60 - 0x54];
    int x60, x64, x68, x6c;
    char p70[0xb4 - 0x70];
    int body;
    int state;
    inline void update_ranges();
};

extern Ranges sda_m70d8;
extern Mgr *D_804792c0;
extern Table D_8038d280;
extern "C" u8 Entity_is_parent_enabled(const O *o);
extern "C" void CollisionGroups_EnableRange(Ranges *r, int first, int n);
extern "C" void CollisionGroups_DisableRange(Ranges *r, int first, int n);
extern "C" void WorldFires_Stop(Handles *h, int idx);
extern "C" void RigidBody_Finish(Entry *e, int arg);
extern "C" void RigidBody_Pose(Entry *e);

inline void Table::start(int i, int arg) {
    Entry *e = &x0[i];
    RigidBody_Finish(e, arg);
    e->frame = (int)(e->time / 0.1f);
    RigidBody_Pose(e);
}

inline void O::update_ranges() {
    if (Entity_is_parent_enabled(this)) {
        if (state == 0) {
            CollisionGroups_EnableRange(&sda_m70d8, x60, x64);
            CollisionGroups_DisableRange(&sda_m70d8, x68, x6c);
        } else {
            CollisionGroups_DisableRange(&sda_m70d8, x60, x64);
            CollisionGroups_EnableRange(&sda_m70d8, x68, x6c);
        }
    } else {
        CollisionGroups_DisableRange(&sda_m70d8, x68, x6c);
        CollisionGroups_DisableRange(&sda_m70d8, x60, x64);
    }
}

extern "C" u8 *Load__12Ent_KICKABLEFPUc(O *o, u8 *p) {
    o->state = *p++;
    o->update_ranges();
    if (o->state == 1) {
        if (o->fire != -1) switch (o->kind) {
        case 0:
            WorldFires_Stop(&D_804792c0->world_fires, o->fire);
            o->fire = -1;
            break;
        }
        D_8038d280.start(o->body, 0);
    }
    return p;
}
