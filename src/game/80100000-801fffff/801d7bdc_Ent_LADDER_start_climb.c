/* Ent_LADDER_start_climb @ 801d7bdc  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/ladder.h"
extern f32 sda13_m7d1c;     /* climbing speed */
void Activities_StartLadderClimb(LadderBits *, Ladder *);
void Ent_LADDER_start_climb(Ladder *ladder, Climber *c) {
    f32 speed;
    s32 zero;
    f32 vel_w;    /* ORIGINAL READS UNSET VALUE: the only caller 801d7838 loads no float; the DOL stores a never-written f2 */
    if (c->mount.b80) speed = sda13_m7d1c; else speed = -sda13_m7d1c;
    if (c->char_type == 0) ladder->side = 0;
    c->vel_x = 0.0f;
    c->vel_y = speed;
    c->vel_z = 0.0f;
    c->vel_w = vel_w;
    Activities_StartLadderClimb(c->activity, ladder);
    c->mount.b40 = 1;
    zero = 0;
    c->climb_dir = zero;
    c->mount.b20 = zero;
}
