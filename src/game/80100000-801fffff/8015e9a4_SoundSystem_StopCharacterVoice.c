/* SoundSystem_StopCharacterVoice @ 8015e9a4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The stream fields are those of 0x80159da8 (id at +0x88, playing at +0x82). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { void *open; char p4[0x7e]; u16 playing; char p84[4]; unsigned id; } R;
typedef struct { R *r; } P;
typedef struct { P *p; char p4[0xc]; unsigned id; } Q;
extern void *sda_m6ca4;
extern Q *sda_m6d94;
extern u8 fn_80264810(R *);
extern void SoundTrigger_Stop(Q *);
static inline void body(Q *q, void *character) {
    u8 ok = 0;
    sda_m6ca4 = character;
    if (q == 0) return;
    {
        P *p = q->p;
        if (p) {
            R *r = p->r;
            if (q->id == r->id) {
                if (r->playing != 0 || (r->open != 0 && fn_80264810(r))) ok = 1;
            }
        }
    }
    if (ok) SoundTrigger_Stop(sda_m6d94);
}
void SoundSystem_StopCharacterVoice(void *x) {
    if (sda_m6ca4 != x) return;
    body(sda_m6d94, 0);
}
