/* SoundSystem_StartPooled3D @ 8015a5d4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
   AI-generated. Places a mark in a ring of 24 slots: from the slot after the last one used, takes the first slot
   that has no link or whose link is no longer attached to its chain, installs the link and the position there
   and remembers it. The distance to the camera is computed and not used.
   Evidence: r13 guard byte after the first early return (lbz/extsb./bne, stw 0, stb 1) = a function-local
   static declared there (no other DOL code touches the counter); camera position and delta
   stored to a stack slot never read back = local vectors through pointers, delta slot 16 bytes = V4;
   the frsqrte-free sqrt tail (fpclassify) kept in the DOL = the shared sqrt inline on an unused result; two
   copies of the install code = written twice; the link test written inline in the loop body (an inline
   function swaps r4/r5). Before: a C source with a hand-written guard.
   Xbox 2053c calls the distance routine and discards the return. Caller 8015e510 can copy an unset f3 to at.w, subsequently read at 8015a7e4/8015a828.
   The third argument is a nullable actor pointer: 8015e8bc passes the actor, 802043ec passes the owner of the position, and 8020473c passes zero. */
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE
struct V3 { f32 x, y, z; };
struct V4 { f32 x, y, z, w; };
struct Bits { u8 on : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Chain {
    void *head;
    u8 pad4[0x78 - 4];
    void *last;
    u8 pad7c[0x82 - 0x7c];
    u16 busy;
    void *tail;
};
struct Ref { Chain *chain; };
struct Link { void *next; u8 pad4[4]; Bits bits; u8 pad9[3]; Ref *ref; };
struct Mark { V4 pos; Link link; void *owner; };
struct Cam { u8 pad0[0xc]; f32 x; u8 pad10[0xc]; f32 y; u8 pad20[0xc]; f32 z; };
extern "C" {
extern u8 sda_m6cbd;
extern Mark D_803a8c10[24];
extern Cam D_8044ac18;
u8 fn_80264810(Chain *);
void fn_801806ac(Link *, void *);
void FxHandle_play(Link *, const V4 *);
}
static inline int next_slot(int i) { return (u32)i < 24 ? i : 0; }
extern "C" void SoundSystem_StartPooled3D(void *what, const V4 *at, void *owner) {
    int i;
    Mark *m;
    if (!sda_m6cbd) return;
    static int last = 0;
    i = next_slot(last + 1);
    m = &D_803a8c10[i];
    if (!what) return;
    {
        V3 eye;
        V4 to;
        V3 *pe = &eye;
        V4 *pt = &to;
        pe->x = D_8044ac18.x;
        pe->y = D_8044ac18.y;
        pe->z = D_8044ac18.z;
        f32 dx = pe->x - at->x;
        f32 dy = pe->y - at->y;
        f32 dz = pe->z - at->z;
        pt->x = dx;
        pt->y = dy;
        pt->z = dz;
        f32 dist = sqrtf(pt->z * pt->z + (pt->x * pt->x + pt->y * pt->y));
    }
    while (i != last) {
        if (m->link.ref) {
            Link *l = &m->link;
            u8 yes;
            if (!l->bits.on) {
                yes = 0;
            } else if (l->ref != 0) {
                Chain *c = l->ref->chain;
                void **self = &l->next;
                void *nx = l->next;
                yes = 0;
                if (self == c->last && nx == c->tail) {
                    if (c->busy != 0 || (c->head != 0 && fn_80264810(c))) yes = 1;
                }
            } else {
                yes = 0;
            }
            if (!yes) {
                fn_801806ac(&m->link, what);
                FxHandle_play(&m->link, at);
                m->pos.x = at->x;
                m->pos.y = at->y;
                m->pos.z = at->z;
                m->pos.w = at->w;
                m->owner = owner;
                last = i;
                return;
            }
        } else {
            fn_801806ac(&m->link, what);
            FxHandle_play(&m->link, at);
            m->pos.x = at->x;
            m->pos.y = at->y;
            m->pos.z = at->z;
            m->pos.w = at->w;
            m->owner = owner;
            last = i;
            return;
        }
        i = next_slot(i + 1);
        m = &D_803a8c10[i];
    }
}
