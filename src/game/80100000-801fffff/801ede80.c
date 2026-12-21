/* 801ede80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ed924 sets owner. See character_generated.h for progress, activity and weapon_kind, and 801ee32c for the value/rank tables. */
/* GC 801edebc..c4 checks only the upper bound. The rank and value loads at 801eded0 and 801edf0c keep that signed index. */
#include "match/ctx.h"
#include "include/gc_types.h"

typedef struct PlayerProgress {
    char p0[0x60];
    f32 value[6][3];
    char pa8[8];
    int rank[6];
} PlayerProgress;

struct Character {
    char p0[0xbc];
    PlayerProgress *progress;
    char pc0[0x24c - 0xc0];
    Activity activity;
    char p2cc[0x5f4 - 0x2cc];
    int weapon_kind;
};

typedef struct PowerState {
    char p0[0x20];
    Character *owner;
} PowerState;

extern u32 fn_802c3318(f32);
extern void fn_801edf44(PowerState *, u32);

void fn(PowerState *power, u32 amount) {
    Character *owner = power->owner;
    int id = owner->activity.id;

    if (id == 0x20 || id == 0x24 || id == 0x2b) {
        PlayerProgress *progress = owner->progress;
        u8 rank;
        int kind = owner->weapon_kind;
        u32 steps;

        if (kind >= 6) kind = 0;
        rank = progress->rank[kind];
        if (rank >= 3) rank = 0;
        steps = fn_802c3318((f32)amount / progress->value[kind][rank]);
        if (steps > 80) steps = 80;
        fn_801edf44(power, steps);
    }
}
