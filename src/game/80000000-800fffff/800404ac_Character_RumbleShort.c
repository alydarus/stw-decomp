/* 800404ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_RumbleShort */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x2c]; u8 b2c; } GA;
typedef struct { char p[0x203]; u8 making_movie; } GB;
typedef struct { char p[0x7c]; int x7c; } GC;
extern GA D_803a7ed0; extern GB D_80447ecc; extern GC D_8038d3c8;
void Rumble_StartQuarterSecond(void);
void Character_RumbleShort(void *character) {    /* the callers pass the character in r3; not read here */
    if (D_803a7ed0.b2c) {
        if (!D_80447ecc.making_movie) {
            u8 c = 0;
            if (D_8038d3c8.x7c != 0 && D_8038d3c8.x7c != 6) c = 1;
            switch (c) { case 0: Rumble_StartQuarterSecond(); }
        }
    }
}
