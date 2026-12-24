/* 801edc04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerState_update_falling_objects; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80285488 calls 801edb70 on Character.power. 8028509c sets Fallers.owner
   (802850e4). 801edc04 subtracts frame time from +0x70, walks 0xea0-byte
   characters with +0x74 and increments +0x78 on each Fallers::Drop call.
   Character fields including alliance_group follow character_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct {
    char p[0xc4];
    int char_type;
    char pc8[0x232 - 0xc8];
    u8 alliance_group;
    F8 f233;
    char p234[7];
    F8 f23b;
    char p23c[0xea0 - 0x23c];
} Character;
typedef struct { char p[8]; Character *characters; char pc[4]; u32 count; } G;
typedef struct {
    char p[0x20];
    Character *owner;
    char p24[0x70 - 0x24];
    float delay;
    u32 nextCharacter;
    int dropCount;
    F8 f7c;
} PowerState;
typedef struct { float now; float step; char p8[8]; } DT;
typedef struct Fallers Fallers;
extern DT D_80360434;
extern G D_80358f58;
extern Fallers D_80455130;
extern u32 D_8038ca98[];
extern char sda_m6630;
extern u8 fn_802850a4(Fallers *);
extern float Rng_float(char *);
extern void Drop__7FallersFP5Actor(Fallers *, Character *);
extern u8 Update__7FallersFv(Fallers *);
void PowerState_update_falling_objects(PowerState *o) {
    o->delay = o->delay - D_80360434.step;
    if (o->delay <= 0.0f && !o->f7c.a0 && fn_802850a4(&D_80455130)) {
        Character *e;
        u8 found = 0;
        G *g = &D_80358f58;
        while (o->nextCharacter < g->count) {
            u8 ok;
            e = &g->characters[o->nextCharacter];
            o->nextCharacter++;
            ok = 1;
            if (e->char_type == 0x39 || e->char_type == 0x48 || e->char_type == 0x3f) ok = 0;
            if (!e->f23b.a5) ok = 0;
            if (e->f233.a0) continue;
            if (e->f233.a3) continue;
            if (!(D_8038ca98[e->alliance_group] & (1 << o->owner->alliance_group))) continue;
            if (!ok) continue;
            found = 1;
            o->delay = 0.15f * Rng_float(&sda_m6630);
            o->dropCount++;
            Drop__7FallersFP5Actor(&D_80455130, e);
            break;
        }
        if (!found) o->f7c.a0 = 1;
    }
    if (!Update__7FallersFv(&D_80455130) && o->f7c.a0) o->f7c.a1 = 0;
}
