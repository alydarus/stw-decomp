/* Ent_DESTRUCTABLE_IsPassable @ 8022aa3c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) u32 compare of field */
#include "match/ctx.h"
extern struct E { char pad[0x18]; u8 f; char p2[3]; } *sda13_m64a0;
typedef struct S8022aa3c {
    char p0[0x34];
    u32  x34;
    char p38[0xc];
    int  x44;
} S8022aa3c;
int fn_80066434(void *);
int Ent_DESTRUCTABLE_IsPassable(S8022aa3c *r3) {
    if (r3->x34 == 0) {
        int i = r3->x44;
        return ((u8 *)sda13_m64a0 + i * 0x1c)[8] == 0;
    }
    return (fn_80066434(r3) & 0xff) == 0;
}
