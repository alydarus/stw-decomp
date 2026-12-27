/* 8028ed08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Ent_CHECKPOINT_Restore */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

// variant 0: D_80479030.b = 1;         sda
struct V3 { f32 x, y, z; };
struct P { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(V3 *, int); };
struct S30 { P *p; };
struct T { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(int); char pad[0x14]; int x18; u32 character_limit; int characters_kept_free; int path_budget; int target_budget; int walk_budget; S30 s30; };
struct G { char pad[POOL_AT(0x4a8)]; u16 h4a8; u16 h4aa; u16 h4ac; char pad2[0x10]; };
extern G D_80358f58;
struct H { char pad[0x1390e]; u16 a; u16 b; u16 c; char pad2[0x10]; };
extern H D_8038f4f4;
struct W4 { u32 w; int pad[3]; };
struct K { char pad[0x1c]; int checkpoint; char pad1[0x34c - 0x20]; W4 snapshot; char pad2[0x10]; };
extern W4 D_80457414;
struct SB { int w; u8 b; };
SB D_80479030;
static inline void set(SB *q) { q->w = 0; q->b = 1; }
struct Q { char pad[0x10a]; u8 b10a; char pad2[0x10]; };
extern Q D_803a64dc;
extern K D_803a7b14;
extern T *sda13_m6030;
extern char *sda13_m7504;
extern void *sda13_m7708;
extern char D_80361bf8[], D_8035b330[];
extern "C" {
void *TextManager_GetText(void *, int, int);
void Banner_SetText(void *, void *);
void SoundHook_OnCheckpoint_stub(S30 *);
void EntityManager_restore_state(void *, int);
void Character_RestoreSnapshot(void *, void *);
void Entity_trigger_target_as_self(T *);
}
extern "C" void Ent_CHECKPOINT_Restore(T *t) {
    SoundHook_OnCheckpoint_stub(&t->s30);
    if (t->s30.p) {
        V3 v;
        v.z = v.y = v.x = 0.0f;
        t->s30.p->v3(&v, 0);
    }
    if (D_80457414.w) {
        EntityManager_restore_state(D_8035b330, 1);
        Character_RestoreSnapshot(sda13_m7708, &D_80457414);
        D_80479030.b = 1;
        D_80479030.w = 0;
    } else if (D_803a7b14.snapshot.w) {
        EntityManager_restore_state(D_8035b330, 0);
        Character_RestoreSnapshot(sda13_m7708, &D_803a7b14.snapshot);
    }
    {
        u32 a = t->character_limit;
        int b = t->characters_kept_free;
        if (a) D_80358f58.h4aa = a;
        else D_80358f58.h4aa = D_80358f58.h4a8;
        D_80358f58.h4ac = b;
    }
    {
        u16 a, b, c; a = t->path_budget; c = t->walk_budget; b = t->target_budget;
        D_8038f4f4.a = a < 20 ? 20 : a;
        D_8038f4f4.c = b < 5 ? 5 : b;
        D_8038f4f4.b = c < 5 ? 5 : c;
    }
    Entity_trigger_target_as_self(t);
    if (D_803a64dc.b10a) t->v4(0);
}

