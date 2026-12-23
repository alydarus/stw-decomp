/* 80058058 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80058058; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   texts: ids of the table at 803175f0 (8 bytes a row, id and name; 800bf40c looks the id up).
   The six sets of four ids 0x1c.., 0x20.., 0x25.., 0x29.., 0x33.. and 0x37.. are one text for each grade.
   total: 800db568 prints it (progress +0x100) with text 0x5f, OPTION_SCORE. grade: 80058934. */
#include "match/ctx.h"
typedef unsigned int u32;
enum { XP_BOW = 0x25, XP_KILLS = 0x33, XP_HEAD_SHOT = 0x29, XP_MASS_DEATH = 0x37, XP_FATALITIES = 0x1c, XP_FAST_KILLS = 0x20 };
typedef struct { char p[0x30]; int total; char p34[0x210 - 0x34]; int grade; } O;
extern int sda_m6630;
extern void *sda_m7504;
extern int Score_scale(O *, int);
extern u32 fn_80206140(void *, int, int);
extern void fn_801cf390(u32);
extern void fn_800bf40c(void *, int, int, int, u32, int, int, int);
void fn_80058058(O *o, int a, int b, u32 c, int d, int e, int f) {
    u32 lim;
    b = Score_scale(o, b);
    lim = o->grade * 25;
    if (fn_80206140(&sda_m6630, 0, 100) < lim) fn_801cf390(c);
    if (c == XP_BOW) c = o->grade + XP_BOW;
    if (c == XP_KILLS) c = o->grade + XP_KILLS;
    if (c == XP_HEAD_SHOT) c = o->grade + XP_HEAD_SHOT;
    if (c == XP_MASS_DEATH) c = o->grade + XP_MASS_DEATH;
    if (c == XP_FATALITIES) c = o->grade + XP_FATALITIES;
    if (c == XP_FAST_KILLS) c = o->grade + XP_FAST_KILLS;
    fn_800bf40c(sda_m7504, a, b, f, c, d, e, 1);
    o->total += b;
}
