/* Ent_BALLISTA3_Stop @ 8018fc90  EXACT GC/2.7 -O4,s (passthru [(0, 0), 'cppv2']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8018f8c0 stores the attached player at +0x198. Character 803164dc+0xb8 calls 8001bd58 (char_type == 0). 801910e0 installs the occupant at child+0x20. */
//CPP
#include "match/ctx.h"
struct Slot {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7();
    virtual int v8();
    virtual int v9();
    virtual int v10();
    virtual int v11();
    virtual int v12();
    virtual int v13();
    virtual int v14();
    virtual int v15();
    virtual int v16();
    virtual int v17();
    virtual int v18();
    virtual int v19();
    virtual int v20();
    virtual int v21();
    virtual int v22();
    virtual int v23();
    virtual int v24();
    virtual int v25();
    virtual int v26();
    virtual int v27();
    virtual int v28();
    virtual int v29();
    virtual int v30();
    virtual int v31();
    virtual int v32();
    virtual int v33();
    virtual int v34();
    virtual int v35();
    u8 pad4[0x20 - 4];
    void *occupant;
};

struct Ballista3 {
    u8 pad[0x194];
    Slot *child;
    void *attachedPlayer;
};

extern "C" void ResetState__11TriggerAreaFv(Ballista3 *);

extern "C" void Stop__13Ent_BALLISTA3Fv(Ballista3 *ballista) {
    ResetState__11TriggerAreaFv(ballista);
    ballista->child->v35();
    ballista->child->occupant = 0;
    ballista->attachedPlayer = 0;
}
