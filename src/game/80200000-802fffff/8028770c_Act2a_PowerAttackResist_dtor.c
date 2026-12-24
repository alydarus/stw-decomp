/* Act2a_PowerAttackResist_dtor @ 8028770c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80287810 stores incoming f31 as the fourth component without setting it first. The original w is indeterminate.
   The original V3 view of the V4 temporary retains the separate xyz stores at GC 802877ec, 802877fc and 80287800. */
/* Evidence: destructor of Activity vtable 0x8033fa34 (calls Activity_base_dtor 80022bbc);
   +0x10..+0x17 is an ActorHandle { Actor *actor; u32 uid; } validated against actor->uid (+6,
   include/entity_iface_803145bc.h), matching ActorHandle in 80285058/802850e4/80285204. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[6]; u16 uid; char p8[0x14 - 8]; V3 pos; } Actor;
typedef struct { Actor *actor; u32 uid; } ActorHandle;
typedef struct { ActivityData base; ActorHandle handle; } O;
extern char D_8033fa34[];
extern char D_803a871c[];
extern float sda_m7b0c;
extern char *sda_m69c0;
extern void Act2a_PowerAttackResist_EndWithBang(O *);
extern void Act2a_PowerAttackResist_StopEffects(O *);
extern void WorldEffects_StartExplosion(char *, V4 *, int, int, float);
extern void CameraState_Shake(char *, int);
extern void __dt__8ActivityFv(O *, int);
static inline void set3(V3 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void add2(V3 *d, Character *f, Actor *e) { set3(d, f->pos.x + e->pos.x, f->pos.y + e->pos.y, f->pos.z + e->pos.z); }
static inline void set4(V4 *d, float x, float y, float z, float w) { d->x = x; d->y = y; d->z = z; d->w = w; }
static inline void scl(V4 *d, V3 *a, float k, float w) { float z = a->z * k, y = a->y * k, x = a->x * k; set4(d, x, y, z, w); }
static inline u8 valid(O *p) {
    if (p->handle.actor == 0) return 0;
    if (p->handle.uid != p->handle.actor->uid) {
        p->handle.actor = 0;
        return 0;
    }
    return 1;
}
O *Act2a_PowerAttackResist_dtor(O *p) {
    if (p != 0) {
        p->base.vtbl = D_8033fa34;
        p->base.owner->flags236.b5 = 0;
        p->base.owner->flags5d0.b3 = 0;
        Act2a_PowerAttackResist_EndWithBang(p);
        Act2a_PowerAttackResist_StopEffects(p);
        if (valid(p)) {
            V4 t;
            V4 m;
            float w;
            V3 *pm = (V3 *)&m;
            add2(pm, p->base.owner, p->handle.actor);
            scl(&t, pm, sda_m7b0c, w);
            WorldEffects_StartExplosion(sda_m69c0 + 0x188, &t, 9, 0, 3.0f);
            CameraState_Shake(D_803a871c, 3);
        }
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
