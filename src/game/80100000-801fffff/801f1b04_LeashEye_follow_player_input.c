/* LeashEye_follow_player_input @ 801f1b04  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801f1b1c forwards r3..r5 to 801f36a0. Sibling 801f1b64 uses the same Leash
   endpoint at +10 and moved byte at +26, and passes the endpoint to 80168fc4. */
#include "match/ctx.h"

typedef struct Character Character;
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct {
    char p0[0x10];
    Vec4 end;
    char p20[6];
    u8 moved;
} Leash;

u8 apply_player_input__8LeashEyeFP1PPv(Leash *, Character *, Vec4 *);

void LeashEye_follow_player_input(Leash *leash, Character *who, Vec4 *to) {
    if (apply_player_input__8LeashEyeFP1PPv(leash, who, to)) {
        leash->end.x = to->x;
        leash->end.y = to->y;
        leash->end.z = to->z;
        leash->end.w = to->w;
        leash->moved = 1;
    }
}
