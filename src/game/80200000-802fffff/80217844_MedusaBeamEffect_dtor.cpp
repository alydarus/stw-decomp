/* 80217844 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16MedusaBeamEffectFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
/* vtables 0x80316cc4 (base, destructor 0x800641cc) and 0x80316cd0; destructor 0x800640a4 */
struct StaticModel {
    int x0, x4;
    virtual ~StaticModel() {}
};
struct StaticModelInstance : StaticModel {
    int xc[18];
    virtual ~StaticModelInstance() {}
};
/* vtable 0x80339918, destructor 0x802179fc */
struct MedusaBeamGroundRing : StaticModelInstance {
    char p54[0x5c - 0x54];
    virtual ~MedusaBeamGroundRing() {}
};
/* vtable 0x80339924 */
struct MedusaBeamCharacterRing : StaticModelInstance {
    char p54[0x5c - 0x54];
    virtual ~MedusaBeamCharacterRing() {}
};
/* vtable 0x8033990c, destructor 0x80217990 */
struct MedusaBeamGlow : StaticModelInstance {
    char p54[0x5c - 0x54];
    virtual ~MedusaBeamGlow();
};
struct Slots_8033990C { MedusaBeamGlow model[10]; };
struct Slots_80339918 { MedusaBeamGroundRing model[10]; };
/* constructor 0x80217a68 */
struct MedusaBeamEffect {
    char p0[0x50];
    StaticModelInstance x50, xa4;
    MedusaBeamGroundRing xf8;
    MedusaBeamCharacterRing x154;
    char x1b0[0x1d0 - 0x1b0];
    Slots_8033990C x1d0;
    Slots_80339918 x568;
    ~MedusaBeamEffect();
};
MedusaBeamEffect::~MedusaBeamEffect() {}
