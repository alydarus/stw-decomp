/* FUN_80288628 @ 80288628  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Evidence: destructor of a 0x70-byte element (array destroyed in 802885cc) holding Entry_800640a4 at +0x14
   (vtable 0x80316cd0 -> Item_800641cc vtable 0x80316cc4 at +0x1c, matching 800640a4_FUN_800640a4.cpp and 80288378.cpp). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct Item_800641cc {
    int x0, x4;
    virtual ~Item_800641cc() {}
};

struct Entry_800640a4 : Item_800641cc {
    char pc[0x48];
    ~Entry_800640a4() {}
};

struct Sub_80288768 {
    Entry_800640a4 entry;
    char pad[0x8];
    ~Sub_80288768() {}
};

struct Obj_80288628 {
    char pad0[0x14];
    Sub_80288768 sub;
    ~Obj_80288628();
};

Obj_80288628::~Obj_80288628() {}
