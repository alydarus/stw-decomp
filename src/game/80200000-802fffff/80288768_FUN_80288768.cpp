/* FUN_80288768 @ 80288768  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: destructor of a class holding Entry_800640a4 (vtable 0x80316cd0, deriving from Item_800641cc vtable 0x80316cc4,
   matching 800640a4_FUN_800640a4.cpp and 800641cc_FUN_800641cc.cpp) at offset 0; called from __sinit 80288378. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct Item_800641cc {
    int x0, x4;
    virtual ~Item_800641cc() {}
};

struct Entry_800640a4 : Item_800641cc {
    char pc[0x48];
    ~Entry_800640a4() {}
};

struct Obj_80288768 {
    Entry_800640a4 entry;
    char pad[0x8];
    ~Obj_80288768();
};

Obj_80288768::~Obj_80288768() {}
