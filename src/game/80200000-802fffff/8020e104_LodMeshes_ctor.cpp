/* LodMeshes_ctor @ 8020e104  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of an idx_trick match)
 * GC 8020e118..134 supplies callbacks idx_8020c7f8 and CharacterMesh_dtor, stride 0x218 and count 5 to __construct_array.
 * 80093ca8..cc4 allocates 0xee4 bytes and consumes the returned pointer; 802c30b4..bc passes 1 to the entry constructor.
 * The two following initialisations repeat the stores of idx_8020c7f8, at bases +0xa90 and +0xcac; 8020e1a8 returns the receiver.
 */
#include "match/ctx.h"
#include "refs/tp/libs/PowerPC_EABI_Support/Runtime/Inc/MWCPlusLib.h"

struct Entry {
    char p0[0x218];
};

struct Track {
    s16 x0;
    s16 x2;
    char p4[0xa4 - 4];
    s16 keys[16];
    char pc4[0x164 - 0xc4];
    int x164;
    int x168;
    s16 x16c;
    char p16e[0x170 - 0x16e];
    int x170;
    char p174[0x178 - 0x174];
    int x178;
    char p17c[0x18c - 0x17c];
    int x18c;
    char p190[0x1a4 - 0x190];
    int x1a4;
    char p1a8[0x21c - 0x1a8];
    void init()
    {
        int i;
        x0 = 0;
        x2 = 0;
        for (i = 0; i < 16; i++) {
            keys[i] = 0;
        }
        x16c = 0;
        x178 = 0;
        x170 = 0;
        x18c = 0;
        x1a4 = 0;
        x164 = 0;
        x168 = 0;
    }
};

struct Display {
    char p0[4];
    Entry entries[5];
    char pa7c[0xa90 - 0xa7c];
    Track first;
    Track second;
    char pec8[0xee4 - 0xec8];
};

extern "C" {
void __ct__13CharacterMeshFv(Entry *, int);
Entry *__dt__13CharacterMeshFv(Entry *, s16);

Display *LodMeshes_ctor(Display *self)
{
    __construct_array(self->entries, (void *)__ct__13CharacterMeshFv, (void *)__dt__13CharacterMeshFv, sizeof(Entry), 5);
    self->first.init();
    self->second.init();
    return self;
}
}
