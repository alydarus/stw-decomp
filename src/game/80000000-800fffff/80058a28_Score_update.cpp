/* Score_update @ 80058a28  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   80055648 calls this on progress +0xd0. It advances grade and combo timers by the frame step and totals pending points.
   kills, bow_kills, fatalities and combo with their scores: 800582dc, 8005815c, 8005847c and 8005875c.
   time, started: 800589e4. grade: 80058934. fast_kill_time: 80058a28 awards text 0x20, XP_FAST_KILLS, when it goes over 30.
   total and pending: 800db568 prints their sum with text 0x5f, OPTION_SCORE (table at 803175f0).
   enemy_count: 8005d87c appends alliance-filtered characters at +0x588 and increments +0x598.
   records: value falls by decay a second and stays between 0 and limit; the best grade is the last one over its threshold.
   state: rankof gives it, 80057c50 changes it. Names of the record fields come from this use. */
/* Four 0x14-byte records start at member +0x170. The ranking uses animation and activity IDs. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Clock { f32 now, step, x8; };
struct Character_80058a28;
struct Activity_80058a28 { unsigned short flags; Character_80058a28 *owner; int id; void *vtbl; char data[0x70]; };
struct Character_80058a28 { char p0[0x1ac]; int anim_id; char p1b0[0x24c - 0x1b0]; Activity_80058a28 activity; char p2cc[0x598 - 0x2cc]; int enemy_count; };
struct R_80058a28 { int id; f32 value; f32 decay; f32 threshold; f32 limit; };
struct M_80058a28 {
    int state;
    char p4[0x170 - 4];
    R_80058a28 grades[4];
    f32 state_time;
    int best_grade;
    f32 grade_time;
    f32 x1cc;
    int x1d0;
    int x1d4;
};
struct S_80058a28 {
    char p0[4]; int kill_score; char p8[4]; int bow_score; char p10[4]; int fatality_score; u32 combo_hits; int combo_score; f32 combo_time; f32 fast_kill_time; char p28[8];
    int total; int pending; M_80058a28 counters; int grade; u8 saved; u8 combo_shown;
};
enum { XP_FAST_KILLS = 0x20 };
extern "C" {
extern void *D_804575a0[];
extern Clock D_80360434;
extern void *sda_m7708;
extern void *sda_m7504;
extern int sda_m6630;
void fn_80057c50(M_80058a28 *, int);
void Hud_score_popup_close(void *);
u32 fn_80206140(int *, int, int);
int fn_801cf390(int);
void fn_800bf40c(void *, int, int, int, int, int, int, int);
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
    best = s->counters.best_grade;
    if (static_cast<Character_80058a28 *>(sda_m7708)->enemy_count > 0) {
        rr = s->counters.grades;
        for (i = 0; i < 4; i++) {
            e = &rr[i];
            e->value = e->value - e->decay * dt;
            if (e->value > e->limit) e->value = e->limit;
            if (e->value < 0.0f) e->value = 0.0f;
            if (e->value > e->threshold) best = i;
        }
    }
    if (best != s->counters.best_grade) {
        if (best > s->counters.best_grade) {
            s->counters.best_grade = best;
            s->counters.grade_time = 0.0f;
        } else if (s->counters.grade_time > 5.0f) {
            s->counters.best_grade = best;
            s->counters.grade_time = 0.0f;
        }
    }
}
extern "C" void Score_update(S_80058a28 *s);
void Score_update(S_80058a28 *s) {
    int v;
    f32 dt;
    if (D_804575a0[0] == 0) {
        int state = rankof(static_cast<Character_80058a28 *>(sda_m7708));
        dt = D_80360434.step;
        s->counters.state_time += dt;
        s->counters.grade_time += dt;
        s->counters.x1cc += dt;
        if (state != s->counters.state) fn_80057c50(&s->counters, state);
        pick(s, dt);
    }
    v = s->counters.best_grade;
    if (s->grade < v) s->grade = v;
    if (s->grade > v) s->grade = v;
    s->combo_time -= D_80360434.step;
    if (s->combo_hits != 0 && s->combo_time < 0.0f) {
        if (s->combo_hits >= 5) {
            s->total += s->combo_score;
            s->combo_score = 0;
            Hud_score_popup_close(sda_m7504);
            s->combo_shown = 0;
        }
        s->combo_time = 0.0f;
        s->combo_hits = 0;
    }
    static f32 lim = 30.0f;
    s->fast_kill_time -= D_80360434.step;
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
        if (fn_80206140(&sda_m6630, 0, 100) < n * 25) fn_801cf390(XP_FAST_KILLS);
        fn_800bf40c(sda_m7504, 1, amt, -1, s->grade + XP_FAST_KILLS, 0, 0, 1);
        s->total += amt;
        s->fast_kill_time = 0.0f;
    }
    s->pending = s->combo_score;
    s->pending += s->bow_score;
    s->pending += s->fatality_score;
    s->pending += s->kill_score;
}
