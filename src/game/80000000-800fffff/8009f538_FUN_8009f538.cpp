/* SetTypeFromOwner__7TacticsFv @ 8009f538 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SetTypeFromOwner__7TacticsFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The stats fields are named after the keywords that fill them (include/include/battlestats_generated.h; the texts are in
   the keyword table of the DOL): the distance is MIN_AGRESSION_DIST plus a random part of AGRESSION_DIST_RANGE, the other
   two are ATTACK_INTERVAL_TIME and ATTACK_SELECTION_NUM_FRAMES. */
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct BattleStats {    /* one for each of the 85 character types */
    char p0[0x1c];
    f32 min_agression_dist, agression_dist_range;
    char p24[0x36];
    u8 attack_interval_time;
    char p5b[0x1a];
    u8 attack_selection_num_frames;
    char p76[0xe];
};
extern "C" BattleStats D_803C2E54[85];
extern "C" int sda13_m6630;    /* random generator */
extern "C" f32 fn_80206100(int *);    /* Rng_float */
struct Character {
    char p0[0xc4];
    int type;
};
struct Tactics {
    BattleStats *stats;
    Character *owner;
    u16 type;
    char pa[0xa];
    f32 agression_dist;
    char p18[0x28];
    u8 attack_interval, attack_selection_frames;
    void SetType(u16 newType);
    void SetTypeFromOwner();
};
/* the function 0x8009f4a0 itself: it stands directly before this one, which has it expanded */
inline void Tactics::SetType(u16 newType) {
    stats = &D_803C2E54[newType];
    type = newType;
    agression_dist = stats->min_agression_dist;
    if (stats->agression_dist_range) agression_dist += stats->agression_dist_range * fn_80206100(&sda13_m6630);
    attack_interval = stats->attack_interval_time;
    attack_selection_frames = stats->attack_selection_num_frames;
}
void Tactics::SetTypeFromOwner() {
    int t = owner->type;
    if (t >= 0 && t < 85) {
        type = t;
        SetType(type);
    }
}
