/* Character_UpdatePlayer @ 80055648  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The call on progress +0xd0 branches to 80058a28. Replace the unrelated C++ symbol fd with its C entry point. */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"

struct Q { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59(); virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63(); virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67(); virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71(); virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75(); virtual void a76(); virtual void a77(); virtual void a78(); virtual void a79(); virtual void a80(); virtual void a81(); virtual void a82(); virtual void a83(); virtual void a84(); virtual void a85(); virtual void *q160(); };
struct Pp { virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); virtual void b5(); virtual void b6(); virtual void b7(); virtual void b8(); virtual void b9(); virtual void b10(); virtual void b11(); virtual void b12(); virtual void b13(); virtual void b14(); virtual void b15(); virtual void b16(); virtual void b17(); virtual void b18(); virtual void b19(); virtual void b20(); virtual void b21(); virtual void b22(); virtual void b23(); virtual void b24(); virtual void b25(); virtual void b26(); virtual void b27(); virtual void b28(); virtual void b29(); virtual void b30(); virtual void b31(); virtual void b32(); virtual void b33(); virtual void b34(); virtual void b35(); virtual void b36(); virtual void b37(); virtual void b38(); virtual void b39(); virtual void b40(); virtual void b41(); virtual void b42(); virtual Q *q(); };
struct PlayerProgress { char pad[0x20]; float f; unsigned char flag; char pad2[0xd0 - 0x25]; char sub[4]; };
extern "C" void PlayerProgress_UpdateTimers(PlayerProgress *); extern "C" void Character_ClearVipMode(Character *, int); extern "C" void Character_AlertIdleEnemies(Character *); extern "C" void Score_update(void *); extern "C" void PowerState_update(void *);
extern "C" void Ent_DESTRUCTABLE_UpdateAimPulse(void *); extern "C" void Character_UpdateUsePrompt(Character *);
static inline bool chk(PlayerProgress *z) { bool b = false; if (z->flag) { if (z->f <= 0.0f) b = true; } return b; }
extern "C" void Character_UpdatePlayer(Character *o) {
    PlayerProgress_UpdateTimers(o->progress);
    if (chk(o->progress)) { Character_ClearVipMode(o, 1); o->progress->flag = 0; }
    Character_AlertIdleEnemies(o);
    Score_update(o->progress->sub);
    PowerState_update(o->power);
    if (((Pp *)o->aimed_entity)) { Q *q = ((Pp *)o->aimed_entity)->q(); if (q) { Ent_DESTRUCTABLE_UpdateAimPulse(q->q160()); } }
    Character_UpdateUsePrompt(o);
}
