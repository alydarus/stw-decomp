/* Score_update @ 80058a28  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5) */
/* Field names: combo_hits, combo_score, combo_shown, combo_time, fast_kill_time, fatality_score, grade, total
   (800585ec); enemy_count (8005d27c / 8005d87c: nearest first). */
/* Name (gama20000, PR 200): the frame routine 80055648 calls this at 800556c0 on progress +0xd0; it advances the timers by the frame step. */
/* Four 0x14-byte records start at member +0x170. The ranking uses animation and activity IDs. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct T0 { float x0; float x4; float x8; };
struct Character_80058a28;
struct Activity_80058a28 { unsigned short flags; Character_80058a28 *owner; int id; void *vtbl; char data[0x70]; };
struct Character_80058a28 { char p0[0x1ac]; int anim_id; char p1b0[0x24c - 0x1b0]; Activity_80058a28 activity; char p2cc[0x598 - 0x2cc]; int enemy_count; };
struct R_80058a28 { int x0; f32 x4; f32 x8; f32 xc; f32 x10; };
struct M_80058a28 {
    int x0;
    char p4[0x170 - 4];
    R_80058a28 r[4];
    f32 x1c0;
    int x1c4;
    f32 x1c8;
    f32 x1cc;
    int x1d0;
    int x1d4;
};
struct S_80058a28 {
    char p0[4]; int x4; char p8[4]; int xc; char p10[4]; int fatality_score; u32 combo_hits; int combo_score; f32 combo_time; f32 fast_kill_time; char p28[8];
    int total; int x34; M_80058a28 m; int grade; char p214; u8 combo_shown;
};
extern "C" {
extern void *D_804575a0[];
extern T0 D_80360434;
extern void *sda_m7708;
extern void *sda_m7504;
extern int sda_m6630;
void ScoreCounters_SetAction(M_80058a28 *, int);
void Advance__5ScoreFv(void *);
u32 Rng_range(int *, int, int);
int Announcer_play_for_score(int);
void ScoreDisplay_Show(void *, int, int, int, int, int, int, int);
}
static inline int rankof(Character_80058a28 *p) {
    int a = p->anim_id;
    int b = p->activity.id;
    switch (a) {
    case 0x40: return 3;
    case 0x4b: return 3;
    }
    switch (b) {
    case 0x20: return 0;
    case 0x2b: return 1;
    case 0x22: return 6;
    case 0x21: return 7;
    case 0x2e: return 8;
    case 0x2c: return 9;
    case 0x2d: return 9;
    case 0x27: return 10;
    case 0x28: return 10;
    case 0xce: return 11;
    case 0xcf: return 11;
    case 0xd0: return 11;
    case 0xd1: return 11;
    case 0x24: return 2;
    case 0x37: return 5;
    case 0x1e: return 4;
    case 0x53: return 12;
    case 0x54: return 13;
    case 0x1b: return 14;
    case 0x1d: return 14;
    }
    return 15;
}
static inline void pick(S_80058a28 *s, f32 dt) {
    R_80058a28 *rr;
    R_80058a28 *e;
    int best;
    int i;
    best = s->m.x1c4;
    if (static_cast<Character_80058a28 *>(sda_m7708)->enemy_count > 0) {
        rr = s->m.r;
        for (i = 0; i < 4; i++) {
            e = &rr[i];
            e->x4 = e->x4 - e->x8 * dt;
            if (e->x4 > e->x10) e->x4 = e->x10;
            if (e->x4 < 0.0f) e->x4 = 0.0f;
            if (e->x4 > e->xc) best = i;
        }
    }
    if (best != s->m.x1c4) {
        if (best > s->m.x1c4) {
            s->m.x1c4 = best;
            s->m.x1c8 = 0.0f;
        } else if (s->m.x1c8 > 5.0f) {
            s->m.x1c4 = best;
            s->m.x1c8 = 0.0f;
        }
    }
}
extern "C" void Score_update(S_80058a28 *s);
void Score_update(S_80058a28 *s) {
    int v;
    f32 dt;
    if (D_804575a0[0] == 0) {
        int r = rankof(static_cast<Character_80058a28 *>(sda_m7708));
        dt = D_80360434.x4;
        s->m.x1c0 += dt;
        s->m.x1c8 += dt;
        s->m.x1cc += dt;
        if (r != s->m.x0) ScoreCounters_SetAction(&s->m, r);
        pick(s, dt);
    }
    v = s->m.x1c4;
    if (s->grade < v) s->grade = v;
    if (s->grade > v) s->grade = v;
    s->combo_time -= D_80360434.x4;
    if (s->combo_hits != 0 && s->combo_time < 0.0f) {
        if (s->combo_hits >= 5) {
            s->total += s->combo_score;
            s->combo_score = 0;
            Advance__5ScoreFv(sda_m7504);
            s->combo_shown = 0;
        }
        s->combo_time = 0.0f;
        s->combo_hits = 0;
    }
    static f32 lim = 30.0f;
    s->fast_kill_time -= D_80360434.x4;
    if (s->fast_kill_time < 0.0f) {
        s->fast_kill_time = 0.0f;
    } else if (s->fast_kill_time > lim) {
        int amt;
        int n;
        n = s->grade;
        amt = 2500;
        if (n == 0) amt >>= 1;
        if (n == 2) amt <<= 1;
        if (n == 3) amt <<= 2;
        if (Rng_range(&sda_m6630, 0, 100) < n * 25) Announcer_play_for_score(0x20);
        ScoreDisplay_Show(sda_m7504, 1, amt, -1, s->grade + 0x20, 0, 0, 1);
        s->total += amt;
        s->fast_kill_time = 0.0f;
    }
    s->x34 = s->combo_score;
    s->x34 += s->xc;
    s->x34 += s->fatality_score;
    s->x34 += s->x4;
}
