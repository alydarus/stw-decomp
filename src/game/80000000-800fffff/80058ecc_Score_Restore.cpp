/* Score_Restore @ 80058ecc  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Written from the binary and its Xbox counterpart 0x00109a70 (thiscall, one argument), which has the same field order and
 * the same double store of +0x30 before publishing it at +0x3c of the r13-0x7504 object. The first 0x2c bytes are copied
 * member by member (u8 at +0x10, floats from +0x20), which is C++'s implicit assignment.
 * kills, bow_kills, fatalities and combo with their scores: 800582dc, 8005815c, 8005847c and 8005875c.
 * time, started: 800589e4. grade: 80058934. fast_kill_time: 80058a28 awards text 0x20, XP_FAST_KILLS, when it goes over 30.
 * total and pending: 800db568 prints their sum with text 0x5f, OPTION_SCORE (table at 803175f0).
 * saved: 80057fbc keeps the counters while it is set. 80045c2c passes the snapshot made by 80058f6c.
 */
#include "match/ctx.h"

struct Counts_80058ecc {
    u32 kills;
    int kill_score;
    u32 bow_kills;
    int bow_score;
    u8 fatalities;
    int fatality_score;
    u32 combo_hits;
    int combo_score;
    f32 combo_time;
    f32 fast_kill_time;
    f32 time;
};
struct Snapshot_80058ecc {
    Counts_80058ecc counts;
    f32 started;
    u32 total;
    u32 pending;
};
struct Score_80058ecc : Snapshot_80058ecc {
    char p38[0x214 - 0x38];
    u8 saved;
};
struct Hud_80058ecc {
    char p0[0x3c];
    u32 score;
};
struct Clock { f32 now, step, x8; };

extern "C" Clock D_80360434;
extern "C" Hud_80058ecc *sda_m7504;

/* same body as Score_set_total (80058a14) */
static inline void set_total(Score_80058ecc *s, u32 total) {
    s->total = total;
    sda_m7504->score = s->total;
}

extern "C" void Score_Restore(Score_80058ecc *s, const Snapshot_80058ecc *from) {
    s->counts = from->counts;
    if (s->started) {
        s->started = D_80360434.now;
    }
    s->pending = from->pending;
    s->total = from->total;
    set_total(s, from->total);
    s->saved = 0;
}
