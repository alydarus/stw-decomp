/* 8005ce28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_PostUpdate; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   rage_time: timers[1] of 80055720. step, scale and real of the clock: 8005cc1c. */
//CPP
#include "match/ctx.h"
struct G { float now; float step; float x8; float scale; float real; float x14; float x18; float x1c; };
extern "C" G D_80360434;
struct F8 { u8 fa : 1, fb : 1, fc : 1, fd : 1, fe : 1, ff : 1, fg : 1, fh : 1; };
struct S { u8 b0; F8 f1; char p2[0xc - 2]; float rage_time; };
struct E { char p[0xbc]; S *progress; char pc0[0x233 - 0xc0]; F8 flags233; char p234[4]; u8 b238; char p239[0xea0 - 0x239]; };
struct A { char p[8]; E *characters; char pc[4]; unsigned count; };
extern "C" void PostUpdate__9CharacterFv(E *);
extern "C" void Entity_trigger_self(E *);
static inline bool slowmo(S *s) { if (s->f1.fb || s->rage_time > 0.0f) return true; return false; }
extern "C" void ActiveCharacters_PostUpdate(A *a) {
    unsigned i = 0;
    bool m = slowmo(a->characters[0].progress);
    if (m) {
        D_80360434.step = D_80360434.real;
        i = 1;
    }
    PostUpdate__9CharacterFv(a->characters);
    { u8 t = i; i = 1; if (t) { D_80360434.step = D_80360434.real * D_80360434.scale; i = 1; } }
    for (; i < a->count; i++) {
        E *e = &a->characters[i];
        if (!e->flags233.fa && !e->flags233.fd) {
            PostUpdate__9CharacterFv(e);
            e = &a->characters[i];
            if (e->b238 != 0) {
                e->b238 = 0;
                Entity_trigger_self(&a->characters[i]);
            }
        }
    }
}
