/* 8024eeac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Bling_AddColour */
#include "match/ctx.h"
typedef unsigned char u8;
/* three running colour bytes, each with a pair of ints that the step function keeps */
extern u8 sda_m62dc;
extern u8 sda_m62db;
extern u8 sda_m62da;
extern int sda_m7b98;
extern int sda_m7b94;
extern int sda_m7b90;
extern int sda_m7b8c;
extern int sda_m7b88;
extern int sda_m7b84;
extern short sda_m7ba8[4];
extern u8 Clamp_int(int *value, int *p, int *q);
/* the same add-and-step is done for each of the three bytes (calls at 0x8024eee0, 0x8024ef04 and 0x8024ef28) */
static inline int step(int value, int by, int *p, int *q) {
    int sum = value + by;
    return Clamp_int(&sum, p, q);
}
void Bling_AddColour(u8 a, u8 b, u8 c) {
    int s;
    sda_m62dc = step(sda_m62dc, a, &sda_m7b98, &sda_m7b94);
    sda_m62db = step(sda_m62db, b, &sda_m7b90, &sda_m7b8c);
    sda_m62da = step(sda_m62da, c, &sda_m7b88, &sda_m7b84);
    s = (sda_m62dc & 3) + (sda_m62db & 3) + (sda_m62da & 3);
    sda_m7ba8[0] = sda_m62dc + (s >= 6);
    sda_m7ba8[1] = sda_m62db;
    sda_m7ba8[2] = sda_m62da + (s >= 3);
    sda_m7ba8[3] = 0;
}
