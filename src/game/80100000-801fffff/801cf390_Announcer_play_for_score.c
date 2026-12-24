/* Announcer_play_for_score @ 801cf390  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void Announcer_play_line(int);
int Announcer_play_for_score(int x) { int r = -1; switch (x) { case 61: r = 5; break; case 65: r = 6; break; case 21: r = 2; break; case 24: r = 3; break; case 23: r = 4; break; case 62: r = 12; break; case 66: r = 13; break; case 32: r = 11; break; case 20: r = 9; break; case 28: r = 10; break; case 51: case 55: r = 8; break; case 63: r = 18; break; case 67: r = 19; break; case 37: r = 16; break; case 36: r = 15; break; case 64: r = 23; break; case 68: r = 24; break; case 25: r = 26; break; } if (r != -1) Announcer_play_line(r); return r; }
