/* 800b6600 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Restore__17Activity_8031C08CFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
struct Character;
extern "C" char D_80358F58[];
extern "C" void ActiveCharacters_RestoreFromStone(void *, Character *, int);
struct Activity_8031C08C : Activity {    /* vtable 0x8031C08C */
    int state;
    char p14[0x18];
    int type;
    virtual ~Activity_8031C08C();
    void Restore();
};
void Activity_8031C08C::Restore() {
    ActiveCharacters_RestoreFromStone(D_80358F58, owner, type);
    owner->flags23a.b6 = 0;
}
