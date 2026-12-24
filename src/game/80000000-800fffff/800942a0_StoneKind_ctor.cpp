/* __ct__9StoneKindFi @ 800942a0  EXACT GC/2.7 - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Constructor: 8005b5ac allocates 0x6c bytes and calls it for type 22, CT_STONE_CHARACTER (game_enums.h); it stores the tables
   of vtable 0x8031b510. skeletonCount: 8005b5ac walks this many skeletons at +0. size: handed to 8004423c by Add. drawAsStone: see Draw 80095328.
   It first stores the tables of 0x8031b578, the base class initialized by 80093b04.
   D_8038b1c4: number of users of each type's meshes and textures, as in 80093b04. colour: see 80093b04. */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"
/* 0x68 bytes: five interface tables of one slot each, then the slots of the class itself */
struct InterfaceTable { int head[2]; void *slot; };
struct KindTable { int head[2]; InterfaceTable interfaces[5]; void *slots[9]; };
struct Character;
struct CharacterList { Character *first, *last; int count; };
struct Skeleton { char p0[0x67c]; };    /* skeleton_generated.h */
/* set up by 8008e79c; the table pointers are stored by hand because the classes behind them are not known */
struct CharacterKind {
    Skeleton *skeletons[10];
    u8 skeletonCount;
    const InterfaceTable *interfaces[5];
    f32 size[3];
    u8 x4c;
    u8 drawAsStone;
    const KindTable *table;
    void SetTables(const KindTable &t) {
        table = &t;
        interfaces[0] = &t.interfaces[0];
        interfaces[1] = &t.interfaces[1];
        interfaces[2] = &t.interfaces[2];
        interfaces[3] = &t.interfaces[3];
        interfaces[4] = &t.interfaces[4];
    }
};
extern "C" {
CharacterKind *__ct__13CharacterKindFv(CharacterKind *);
void *SharedTextures_ctor(void *);    /* loads the shared textures ENV.TM2 and STONE once */
extern KindTable D_8031b578, D_8031b510;
extern u8 D_8038b1c4[];
extern u8 sda_m72f3;    /* set once the counts are cleared */
}
struct Kind_8031B578 : CharacterKind {
    int x54;
    CharacterList list;
    int type;
    int colour;
};
struct StoneKind : Kind_8031B578 { StoneKind(int newType); };
StoneKind::StoneKind(int newType) {
    __ct__13CharacterKindFv(this);
    SharedTextures_ctor(&x54);
    SetTables(D_8031b578);
    x54 = 0;
    list.last = 0;
    list.first = 0;
    list.count = 0;
    SetTables(D_8031b510);
    if (!sda_m72f3) {
        for (int i = 0; i < CT_DEFAULTS; i++) D_8038b1c4[i] = 0;
        sda_m72f3 = 1;
    }
    x54 = 0;
    type = newType;
    D_8038b1c4[type]++;
    skeletonCount = 0;
    colour = 0;
    x4c = 1;
}
