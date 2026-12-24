/* EffectsManager_ExplodeAtBone @ 801ab838  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* Clean rewrite of a machine-tuned match. Grey-area calls, with evidence:
   - q is const: the DOL loads q->x18c before saving LR (lwz ahead of stw r0), see 8017204c;
   - the matrix is copied by value: the DOL copies all 64 bytes of q->x18c[idx] to the stack (lwzu/stwu loop)
     and then reads only its column 3 (the translation);
   - the vector temporary takes 16 bytes (the matrix copy starts at sp+0x18, the vector at sp+0x8), so the local has a
     fourth word that is never written;
   - unset read: 801ab8b0 passes the whole position with w at sp+0x14 unset. On the sound path,
     80222fd4 and 8015a21c forward its address; 8015a7e4 or 8015a828 copies w into the sound record.
   - WorldEffects_StartExplosion's first parameter is unused (catalogue: int unused); every caller passes the sub-object at
     +0x188 of its owner (here addi r3,r29,0x188), the 32-bit address is passed using the catalogue ABI;
   - HydraGibs_Start gets 4.0f in f1 although its catalogue prototype has no float: it leaves f1 alone and calls
     HydraGib_Start, which reads it (fmr f26,f1 near its start), so the float is a real passed-through argument;
     its second argument is q itself (mr r4,r30). */
/* Xbox 0x165f58 copies 16 words and 0x165f99..0x165fa3 passes 4.0, idx and q; the cast preserves fn_80222f54__FiPC2V3lif. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "include/shared/character.h"


struct Position801ab838 : V3 { f32 w; };


struct O801ab838 {
    char pad0[0x44];
    char hydra_gibs[0x188 - 0x44];
    char world_effects[4];
};

extern "C" void WorldEffects_StartExplosion(void *unused, const V3 *p, long t, int mode, f32 f);
extern "C" s32 HydraGibs_Start(char *list, const Character *q, s32 idx, f32 f);

extern "C" void EffectsManager_ExplodeAtBone(O801ab838 *o, const Character *q, int idx) {
    M44 m = q->anim.bone_matrices[idx];
    Position801ab838 pos;
    pos.x = m.m[0][3];
    pos.y = m.m[1][3];
    pos.z = m.m[2][3];
    WorldEffects_StartExplosion(o->world_effects, &pos, 8, 0, 1.0f);
    HydraGibs_Start(o->hydra_gibs, q, idx, 4.0f);
}
