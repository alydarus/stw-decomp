/* fn_8005b298 @ 8005b298  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 8028f0cc..d4 passes 80358f58 and the mode. GC 8005b330/378 advances by 0xea0; 800470d4/e8 accesses the same Character fields +0x352/+0x34c as 8005b39c.
 * GC 8005b2f0/fc and 8005b358/364 load the activity and death bits separately; IsDead tests the death bit in both loops.
 * GC 80316598/80316dac resolve slot +0xbc to 80040bb0/8002e4c0, which return 0/1. GC 8005b31c tests the low byte of the shared VO::s45 return.
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   char_type, flags233, flags234, flags239, flags23a, progress, activity, health: character_generated.h.
   size: 8005af3c, third argument. */
#include "match/ctx.h"
#include "match/N1/vt.h"

struct Flags8 { u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1; };
struct Ch : VO {
    char p4[0x233 - 4];
    Flags8 flags233;
    char p234[0x34c - 0x234];
    int x34c;
    char p350[2];
    Flags8 x352;
    char p353[0xea0 - 0x353];
};
struct View_80358f58 {
    char p0[8];
    Ch *characters;
    char pc[0x4a8 - 0xc];
    u16 size;
};

extern "C" Ch *sda_m7708;
extern "C" void FUN_800470c0(Ch *c);

static inline int IsDead(const Ch *c)
{
    return c->flags233.m40;
}

extern "C" void fn_8005b298(View_80358f58 *w, int mode)
{
    switch (mode) {
    case 0:
        FUN_800470c0(sda_m7708);
        break;
    case 1: {
        Ch *c;
        int i;
        for (i = 0; i < w->size; i++) {
            c = &w->characters[i];
            if (!c->flags233.m80 && !IsDead(c) && (u8)(u32)c->s45()) {
                FUN_800470c0(c);
            }
        }
        break;
    }
    case 2: {
        Ch *c;
        int i;
        for (i = 0; i < w->size; i++) {
            c = &w->characters[i];
            if (!c->flags233.m80 && !IsDead(c)) {
                FUN_800470c0(c);
            }
        }
        break;
    }
    }
}
