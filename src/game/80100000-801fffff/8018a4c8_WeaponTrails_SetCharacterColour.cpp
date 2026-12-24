/* WeaponTrails_SetCharacterColour @ 8018a4c8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"

struct C4 { unsigned char r, g, b, a; };
extern "C" void WeaponTrails_SetCharacterColour(void *t, Character *o, unsigned k) {
  unsigned char c[4]; c[0] = 0; c[1] = 0; c[2] = 0; c[3] = 0;
  switch (k) {
  case 11: c[0] = 0x9e; c[1] = 0x9e; c[2] = 0xff; c[3] = 0; break;
  case 1: c[0] = 0xff; c[1] = 0; c[2] = 0; c[3] = 0; break;
  case 2: c[0] = 0xff; c[1] = 0x64; c[2] = 0; c[3] = 0; break;
  case 6: c[0] = 0xff; c[1] = 0xff; c[2] = 0x64; c[3] = 0; break;
  case 7: c[0] = 0x64; c[1] = 0xff; c[2] = 0xff; c[3] = 0; break;
  case 8: c[0] = 0xff; c[1] = 0x9e; c[2] = 0x64; c[3] = 0; break;
  case 9: c[0] = 0xff; c[1] = 0xff; c[2] = 0xff; c[3] = 0; break;
  case 10: c[0] = 0x9e; c[1] = 0x9e; c[2] = 0x9e; c[3] = 0; break;
  case 5: c[0] = 0x9e; c[1] = 0xff; c[2] = 0x9e; c[3] = 0; break;
  case 3: c[0] = 0x9e; c[1] = 0x9e; c[2] = 0xff; c[3] = 0; break;
  case 4: c[0] = 0xc8; c[1] = 0x64; c[2] = 0xff; c[3] = 0; break;
  case 0: return;
  }
  { C4 t = *(C4 *)c; o->flags5d1.b0 = 1; (*(C4 *)&o->trail_colour) = t; }
}
