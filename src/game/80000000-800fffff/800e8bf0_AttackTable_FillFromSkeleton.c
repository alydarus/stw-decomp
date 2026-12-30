/* 800e8bf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AttackTable_FillFromSkeleton */
/* tmp[(int)j]: the DOL scales j anew at 800e8d00, although 800e8cc4 has just done so for flags and impact_time; without the cast one word is missing */
#include "match/ctx.h"
#include "include/shared/battle_stats.h"
#include "include/shared/anim_player.h"
#include "match/anim_clip.h"
typedef struct Skeleton { char p[0xc]; AnimClip *anim_data[0x184]; int battle_table; } Skeleton;
typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    char p3;
    float average_impact_time;
    float x8;
    float xc;
    float average_range;
    float min_range;
    float max_range;
    int battle_table;
    u8 chance[10];    /* percent */
    u16 flags[10];
    u8 order[10];
    float range[10];
    float impact_time[10];
} S;
extern BattleStats D_803c2e54[];
void AttackTable_FillFromSkeleton(S *s, AnimPlayer *t) {
    float tmp[10]; /* ORIGINAL READS UNSET VALUE: tmp[j] is read (s->average_range += tmp[j], range[j] = tmp[j]) without being set when flags & 0x20 and id is not 0x38/0x39 (that path also reads p->impact_time with p = 0) (fix for PC port) */
    float cnt;
    BattleStats *g;
    float *pa, *pb;
    short i;
    if (s->b0) return;
    {
        int k = t->skeleton->battle_table;
        s->battle_table = k;
        s->b0 = 1;
        s->b1 = 0;
        g = &D_803c2e54[k];
        pa = &g->character_scale;
        pb = &g->attack_speed;
    }
    s->average_impact_time = 0.0f;
    s->average_range = 0.0f;
    cnt = 0.0f;
    for (i = 0x31; i <= 0x3a; i++) {
        short j = i - 0x31;
        int id;
        AnimClip *x;
        s->order[j] = 0xff;
        id = j + 0x31;
        x = t->skeleton->anim_data[id];
        if (x) {
            if (s->flags[j] != 1) {
                if (x->meta.impact.type == 1) {
                    s->flags[j] |= 4;
                    s->b1++;
                    if (s->flags[j] & 0x20) {
                        AnimClip *p = 0;
                        s->impact_time[j] = x->length;
                        switch (id) {
                        case 0x38:
                            tmp[j] = 5.5f;
                        case 0x39:
                            tmp[(int)j] = 9.0f;
                            p = t->skeleton->anim_data[0x54];
                        }
                        s->impact_time[j] += p->meta.impact.impact_time;
                    } else if (x->meta.impact.type == 1) {
                        tmp[(int)j] = x->meta.impact.travel_to_impact + x->offset.z;
                        tmp[(int)j] *= *pa;
                        s->impact_time[j] = x->meta.impact.impact_time / *pb;
                    }
                    cnt += 1.0f;
                    s->average_impact_time += s->impact_time[j];
                    s->average_range += tmp[j];
                } else {
                    tmp[j] = -1.0f;
                    s->impact_time[j] = 100000.0f;
                }
            } else {
                tmp[j] = -1.0f;
                s->impact_time[j] = 100000.0f;
            }
        } else {
            tmp[j] = -1.0f;
            s->impact_time[j] = 100000.0f;
        }
        s->range[j] = tmp[j];
    }
    if (s->b1 == 0) return;
    if (s->b2 == 0) {
        int rem;
        s8 last;
        s8 per;
        short n;
        rem = 100;
        per = 100 / s->b1;
        last = 0;
        for (n = 0x31; n < 0x3a; n++) {
            short j = n - 0x31;
            u16 f = s->flags[j];
            if (f != 0 && !(f & 1)) {
                s->chance[j] = per;
                rem -= per;
                last = j;
            }
        }
        s->chance[9] = 0;
        s->chance[last] = rem;
    }
    s->flags[9] |= 1;
    s->average_impact_time = s->average_impact_time / (float)s->b1;
    if (cnt) {
        s->average_range = s->average_range / cnt;
        if (s->average_range < 1.0f) s->average_range = 1.0f;
    } else {
        s->average_range = 1.0f;
    }
    {
        short best;
        short k = 0;
        do {
            short m;
            best = 0;
            for (m = 1; m < 10; m++) {
                if (tmp[m] > tmp[best]) {
                    best = m;
                } else if (tmp[m] == tmp[best] && tmp[m] > -1.0f && s->impact_time[m] < s->impact_time[best]) {
                    best = m;
                }
            }
            if (tmp[best] < 0.0f) break;
            tmp[best] = -1.0f;
            s->order[k] = best;
            k++;
        } while (k < s->b1);
    }
    s->max_range = s->range[s->order[0]];
    { int n = s->b1 - 1; s->min_range = s->range[s->order[n]]; }
    if (s->min_range < 1.0f) s->min_range = 1.0f;
    {
        u32 n = 0;
        float mx = -1.0f;
        short m;
        s->xc = 0.0f;
        for (m = 1; m < 10; m++) {
            if (s->chance[m] != 0 && (s->flags[m] & 4) && !(s->flags[m] & 2)) {
                s->xc += s->impact_time[m];
                n++;
            }
            if (s->impact_time[m] > mx && s->impact_time[m] < 100000.0f) {
                mx = s->impact_time[m];
                s->x8 = m;
            }
        }
        if (n) s->xc = s->xc / (float)n;
        else s->xc = 0.7f;
    }
}
