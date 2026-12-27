/* 80173e88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_BOSS_MONITOR_Think */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Character;
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void v3(char *, Character *); virtual void v4(char *); virtual void v5(); virtual u8 v6(); };
struct N { W *effects; int animation; char p8[4]; N *next; };    /* AnimSound of 80173bb8 */
struct O { char p[0x20]; Character *actor; Bits8 flags24; char p25[7]; W *playing; N *sounds; char p34[4]; int last_clip; int wait; };
extern "C" Character *sda_m7708;
extern "C" void *D_8031c408[];
extern "C" u8 Ent_BOSS_MONITOR_is_new_clip(O *);
extern "C" void SoundHook_OnBossClip_stub(void *);
extern "C" void FindActor__15AnimSoundEntityFv(O *);
extern "C" void Think__16Ent_BOSS_MONITORFv(O *o);
void Think__16Ent_BOSS_MONITORFv(O *o) {
    if (o->wait > 0) {
        o->wait--;
        return;
    }
    if (o->flags24.b0) o->actor = sda_m7708;
    if (o->actor) {
        if (Ent_BOSS_MONITOR_is_new_clip(o)) {
            N *n;
            o->last_clip = o->actor->anim.clip_id;
            o->flags24.b1 = 1;
            SoundHook_OnBossClip_stub(D_8031c408[o->last_clip]);
            if (o->playing && o->playing->v6()) o->playing->v5();
            o->playing = 0;
            for (n = o->sounds; n; n = n->next) {
                if (o->last_clip == n->animation) {
                    o->playing = n->effects;
                    break;
                }
            }
            if (o->playing) o->playing->v3((char *)&o->actor->pos, o->actor);
        }
        if (o->playing) o->playing->v4((char *)&o->actor->pos);
        if (o->actor->anim.time >= 0.10000000149011612f) o->flags24.b1 = 0;
    } else {
        FindActor__15AnimSoundEntityFv(o);
    }
    o->wait = 3;
}
