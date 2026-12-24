/* 800e8bf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AttackTable_FillFromSkeleton */
#include "match/ctx.h"
#include "include/shared/battle_stats.h"
#include "include/shared/anim_player.h"
typedef struct { char p[8]; float x8; char pc[0x28 - 0xc]; float x28; char p2c[0x30 - 0x2c]; u8 b30h : 1; u8 b30 : 7; char p31[0x34 - 0x31]; float x34; float x38; } X;
typedef struct { char p[0x38]; float x38; } P;
typedef struct Skeleton { char p[0xc]; X *xc[0x50]; char p14c[0x15c - 0x14c]; P *x15c; char p160[0x61c - 0x160]; int x61c; } Skeleton;
typedef struct {
    u8 b0;
    u8 b1;
    u8 b2;
    char p3;
    float x4;
    float x8;
    float xc;
    float x10;
    float x14;
    float x18;
    int x1c;
    u8 b20[10];
    u16 h2a[10];
    u8 b3e[10];
    float x48[10];
    float x70[10];
} S;
extern BattleStats D_803c2e54[];
void AttackTable_FillFromSkeleton(S *s, AnimPlayer *t) {
    float tmp[10]; /* ORIGINAL READS UNSET VALUE: tmp[j] is read (s->x10 += tmp[j], x48[j] = tmp[j]) without being set when h2a&0x20 and id is not 0x38/0x39 (that path also reads p->x38 with p = 0) (fix for PC port) */
    float cnt;
    BattleStats *g;
    float *pa, *pb;
    short i;
    if (s->b0) return;
    {
        int k = t->skeleton->x61c;
        s->x1c = k;
        s->b0 = 1;
        s->b1 = 0;
        g = &D_803c2e54[k];
        pa = &g->character_scale;
        pb = &g->attack_speed;
    }
    s->x4 = 0.0f;
    s->x10 = 0.0f;
    cnt = 0.0f;
    for (i = 0x31; i <= 0x3a; i++) {
        short j = i - 0x31;
        int id;
        X *x;
        s->b3e[j] = 0xff;
        id = j + 0x31;
        x = t->skeleton->xc[id];
        if (x) {
            if (s->h2a[j] != 1) {
                if (x->b30 == 1) {
                    s->h2a[j] |= 4;
                    s->b1++;
                    if (s->h2a[j] & 0x20) {
                        P *p = 0;
                        s->x70[j] = x->x8;
                        switch (id) {
                        case 0x38:
                            tmp[j] = 5.5f;
                        case 0x39:
                            *(float *)((char *)tmp + j * sizeof(float)) = 9.0f;
                            p = t->skeleton->x15c;
                        }
                        s->x70[j] += p->x38;
                    } else if (x->b30 == 1) {
                        *(float *)((char *)tmp + j * sizeof(float)) = x->x34 + x->x28;
                        *(float *)((char *)tmp + j * sizeof(float)) *= *pa;
                        s->x70[j] = x->x38 / *pb;
                    }
                    cnt += 1.0f;
                    s->x4 += s->x70[j];
                    s->x10 += tmp[j];
                } else {
                    tmp[j] = -1.0f;
                    s->x70[j] = 100000.0f;
                }
            } else {
                tmp[j] = -1.0f;
                s->x70[j] = 100000.0f;
            }
        } else {
            tmp[j] = -1.0f;
            s->x70[j] = 100000.0f;
        }
        s->x48[j] = tmp[j];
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
            u16 f = s->h2a[j];
            if (f != 0 && !(f & 1)) {
                s->b20[j] = per;
                rem -= per;
                last = j;
            }
        }
        s->b20[9] = 0;
        s->b20[last] = rem;
    }
    s->h2a[9] |= 1;
    s->x4 = s->x4 / (float)s->b1;
    if (cnt) {
        s->x10 = s->x10 / cnt;
        if (s->x10 < 1.0f) s->x10 = 1.0f;
    } else {
        s->x10 = 1.0f;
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
                } else if (tmp[m] == tmp[best] && tmp[m] > -1.0f && s->x70[m] < s->x70[best]) {
                    best = m;
                }
            }
            if (tmp[best] < 0.0f) break;
            tmp[best] = -1.0f;
            s->b3e[k] = best;
            k++;
        } while (k < s->b1);
    }
    s->x18 = s->x48[s->b3e[0]];
    { int n = s->b1 - 1; s->x14 = s->x48[s->b3e[n]]; }
    if (s->x14 < 1.0f) s->x14 = 1.0f;
    {
        u32 n = 0;
        float mx = -1.0f;
        short m;
        s->xc = 0.0f;
        for (m = 1; m < 10; m++) {
            if (s->b20[m] != 0 && (s->h2a[m] & 4) && !(s->h2a[m] & 2)) {
                s->xc += s->x70[m];
                n++;
            }
            if (s->x70[m] > mx && s->x70[m] < 100000.0f) {
                mx = s->x70[m];
                s->x8 = m;
            }
        }
        if (n) s->xc = s->xc / (float)n;
        else s->xc = 0.7f;
    }
}
