/* fn_801ab838 @ 801ab838  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* o is the object of 0x801ab1a0: effects at +4 (0x801ab1ec prints "m_hydra_gibs" for +0x40 of them) and at +0x188
   (0x801ab554 prints "m_fires" for the first). bone_matrices is the name in include/include/character_generated.h. */
/* Clean rewrite of a machine-tuned match. Grey-area calls, with evidence:
   - q is const: the DOL loads q->bone_matrices before saving LR (lwz ahead of stw r0), see 8017204c;
   - the matrix is copied by value: the DOL copies all 64 bytes of q->bone_matrices[idx] to the stack (lwzu/stwu loop)
     and then reads only its column 3 (the translation);
   - the vector temporary takes 16 bytes (the matrix copy starts at sp+0x18, the vector at sp+0x8), so the local has a
     fourth word that is never written;
   - unset read: 801ab8b0 passes the whole position with w at sp+0x14 unset. On the sound path,
     80222fd4 and 8015a21c forward its address; 8015a7e4 or 8015a828 copies w into the sound record.
   - fn_80222f54's first parameter is unused (catalogue: int unused); every caller passes the sub-object at
     +0x188 of its owner (here addi r3,r29,0x188), the 32-bit address is passed using the catalogue ABI;
   - FUN_80247450 gets 4.0f in f1 although its catalogue prototype has no float: it leaves f1 alone and calls
     FUN_802474bc, which reads it (fmr f26,f1 near its start), so the float is a real passed-through argument;
     its second argument is q itself (mr r4,r30). */
/* Xbox 0x165f58 copies 16 words and 0x165f99..0x165fa3 passes 4.0, idx and q; the cast preserves fn_80222f54__FiPC2V3lif. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
};

struct Position801ab838 : V3 { f32 w; };

struct M801ab838 {
    f32 m[4][4];
};

struct Q801ab838 {
    char pad0[0x18c];
    M801ab838 *bone_matrices;
};

struct O801ab838 {
    char pad0[0x44];
    char m_hydra_gibs[0x10];
    char p54[0x188 - 0x54];
    char m_fires[0x10];
};

void fn_80222f54(int unused, const V3 *p, long t, int mode, f32 f);
extern "C" s32 FUN_80247450(char *list, const Q801ab838 *q, s32 idx, f32 f);

extern "C" void fn_801ab838(O801ab838 *o, const Q801ab838 *q, int idx) {
    M801ab838 m = q->bone_matrices[idx];
    Position801ab838 pos;
    pos.x = m.m[0][3];
    pos.y = m.m[1][3];
    pos.z = m.m[2][3];
    fn_80222f54(reinterpret_cast<int>(o->m_fires), &pos, 8, 0, 1.0f);
    FUN_80247450(o->m_hydra_gibs, q, idx, 4.0f);
}
