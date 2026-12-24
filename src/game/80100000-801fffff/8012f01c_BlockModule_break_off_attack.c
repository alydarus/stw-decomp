/* 8012f01c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func break_off_attack__11BlockModuleFP9Character; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* health fields (character +0x310) named from include/include/health_generated.h */
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x30]; u8 x30h : 1, kind : 7; char p31[0x38 - 0x31]; float impact_time; } C;
typedef struct Skeleton { char p[0xc]; C *anim_data[1]; } Skeleton;
typedef struct { char p[0x2c]; Character *host; char p30[0x60 - 0x30]; float until; } O;
typedef struct { float now; float step; char p[8]; } DT;
extern DT D_80360434;
void break_off_attack__11BlockModuleFP9Character(O *o, Character *b) {
    C *c, *c2;
    Character *a = o->host;
    float d1, d2;
    if (!a->state30c.b1 || a->state30c.b3) {
        if (!a->state30c.b5) return;
        a->activity.data.flags.half.f1 = 1;
        a->activity.data.flags.half.f4 = 1;
        a->activity.data.flags.half.f11 = 1;
        return;
    }
    if (a->health.attack_state == 0) {
        o->until = D_80360434.now;
        return;
    }
    if (a->char_type == CT_NEMESIS) {
        o->until = D_80360434.now + D_80360434.step;
        return;
    }
    if (a->health.attack_state != 2) return;
    c = a->anim.skeleton->anim_data[a->anim.clip_id];
    if (c->kind != 1) return;
    c2 = b->anim.skeleton->anim_data[b->anim.clip_id];
    d1 = c->impact_time - a->anim.time;
    if (c2->kind != 1) return;
    d2 = c2->impact_time - b->anim.time;
    if (b->activity.data.id == 0x24) d2 -= 0.5f;
    if (d1 > d2) o->until = D_80360434.now;
}

