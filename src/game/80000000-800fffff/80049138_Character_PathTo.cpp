/* 80049138 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_PathTo; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* GC 80136654 passes Character::path (+0x450) to Path::SetActive. GC 8008a920 reads the owner at Path+0x8c and the target position at +0x14 (caller 80141f68). */
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Path { char p0[0x8c]; struct Character *owner; };
struct Character { char p0[0x450]; Path path; };
struct World { char p0[0x13906]; u16 x13906; char p13908[0x8]; u16 x13910; };
extern World D_8038f4f4;
extern "C" u8 Path_IsCharacterBlocked(const Path *, const Character *);
extern "C" int Character_PathTo(Character *c, const Character *target) {
    if (D_8038f4f4.x13906 >= D_8038f4f4.x13910) return 2;
    return Path_IsCharacterBlocked(&c->path, target) ? 1 : 0;
}
