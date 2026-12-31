/* 800574e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScoreCounters_AddEvent; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Something has happened in the hero's fight: the four grade levels go up or down by a fixed amount (match/player_progress.h; 80058a28 lets
 * them run down again). Each event also has a counter that no code reads. The events: include/score_events.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"
#include "include/score_events.h"

/* numbers that are set when the function runs for the first time */
struct Points { float v; Points(float x) : v(x) {} };
struct Counter { int n; Counter() : n(0) {} };
extern "C" Character *sda_m7708;        /* the player */
extern "C" void Score_combo_close(void *);
static inline void AddToLevels(StatCounters *o, float v) {
    o->level_sum += v;
    o->level0 += v;
    o->level1 += v;
    o->level2 += v;
    o->level3 += v;
}
extern "C" void ScoreCounters_AddEvent(StatCounters *counters, unsigned int event) {
    static Points hit_points(1.0f);
    static Points kill_points(2.0f);
    static Points move_without_hit_points(-0.1f);
    static Points hurt_points(-5.0f);
    static Points event7_points(15.0f);
    static Points many_hits_points(10.0f);
    static Points repeated_points(-2.5f);
    static Points few_hits_points(-10.0f);
    static Points unread_7_5_points(7.5f);
    static Points blocked_in_special_points(0.5f);
    static Points blocked_points(-0.1f);
    static Points late_block_points(-2.0f);
    static Points quick_block_points(5.0f);
    static Counter moves_without_hit;
    static Counter kills;
    static Counter hurts;
    static Counter events7;
    static Counter many_hits;
    static Counter repeated;
    static Counter few_hits;
    static Counter hits;
    static Counter unused;
    static Counter blocked_in_specials;
    static Counter blockeds;
    static Counter late_blocks;
    static Counter quick_blocks;
    switch (event) {
    case SCORE_EVENT_NO_HIT:
        AddToLevels(counters, move_without_hit_points.v);
        Score_combo_close(&sda_m7708->progress->score);
        moves_without_hit.n++;
        break;
    case SCORE_EVENT_HURT:
        AddToLevels(counters, hurt_points.v);
        Score_combo_close(&sda_m7708->progress->score);
        hurts.n++;
        break;
    case 7:
        AddToLevels(counters, event7_points.v);
        events7.n++;
        break;
    case SCORE_EVENT_MANY_HITS:
        AddToLevels(counters, many_hits_points.v);
        many_hits.n++;
        break;
    case SCORE_EVENT_REPEATED:
        AddToLevels(counters, repeated_points.v);
        repeated.n++;
        break;
    case SCORE_EVENT_FEW_HITS:
        AddToLevels(counters, few_hits_points.v);
        few_hits.n++;
        break;
    case SCORE_EVENT_HIT:
        AddToLevels(counters, hit_points.v);
        hits.n++;
        counters->hits++;
        break;
    case SCORE_EVENT_KILL:
        AddToLevels(counters, kill_points.v);
        kills.n++;
        counters->chain++;
        break;
    case SCORE_EVENT_ATTACKED:
        counters->ratio = 0.0f;
        break;
    case SCORE_EVENT_BLOCKED_BY_ENEMY:  /* in a jump attack, a bash or a charged attack (2, 6 to 9 in 80058a28) it counts as half a hit */
        if (counters->state == 2 || (unsigned)(counters->state - 6) <= 2 || counters->state == 9) {
            AddToLevels(counters, blocked_in_special_points.v);
            blocked_in_specials.n++;
            counters->hits++;
        } else {
            AddToLevels(counters, blocked_points.v);
            blockeds.n++;
        }
        break;
    case SCORE_EVENT_BLOCK: {            /* within 0.3 s it is worth points */
        static Points quick(0.3f);
        if (counters->clock < quick.v) {
            AddToLevels(counters, quick_block_points.v);
            quick_blocks.n++;
        } else {
            AddToLevels(counters, late_block_points.v);
            late_blocks.n++;
        }
        break;
    }
    }
}
