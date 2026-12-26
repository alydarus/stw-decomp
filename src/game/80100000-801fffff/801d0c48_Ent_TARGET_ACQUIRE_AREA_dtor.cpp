/* Ent_TARGET_ACQUIRE_AREA_dtor @ 801d0c48  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d0c48; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d08c0 adds and removes characters in the +0x70 map from ET_PURSUE_AREA, distinct from +0x5c in 801d0594.
   80066998 tests the parent at +0xc. The role of the other cleared word at +8 is unknown.
   Class: the loader switch of 80067ad0 sends entity type 166 to 8026ffe8, which builds this class (vtable 80330458);
   8006901c holds "ET_TARGET_ACQUIRE_AREA" for the same number, and so does the Xbox build.
   Destructor: slot +0x7c of that vtable. The members at +0x44, +0x5c and +0x70 are the list and the two maps the
   constructor 80272b18 builds. */
/* Class table 80330458: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/trigger_chain.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct CharacterArray;
extern "C" void PtrArray_Free_character_b(CharacterArray *);
struct CharacterArray {
    void *data;
    int count;
    ~CharacterArray() { PtrArray_Free_character_b(this); }
};
struct CharacterList : CharacterArray {
    ~CharacterList() {}
};
struct IndexArray;
extern "C" void Free__10IndexArrayFv(IndexArray *);
struct IndexArray {
    int *data;
    int count;
    ~IndexArray() { Free__10IndexArrayFv(this); }
};
/* characters, and a number for each of them */
struct CharacterMap {
    CharacterArray characters;
    IndexArray numbers;
    int x10;
};
struct Ent_TARGET_ACQUIRE_AREA : TriggerArea {
    virtual ~Ent_TARGET_ACQUIRE_AREA();
    char p20[0x44 - 0x20];
    CharacterList characters;
    char p4c[0x5c - 0x4c];
    CharacterMap targets;
    CharacterMap pursue_targets;
    virtual void OnMasterEnable();                    /* +1c 801d03d0 */
    virtual void OnMasterDisable();                   /* +20 801d03f0 */
    virtual void OnEnable(int);                       /* +24 801d03f4 */
    virtual void OnDisable(int);                      /* +28 801d0414 */
    virtual void ResetState();                        /* +94 801d0d38 */
    virtual void OnCharacterKilled(int);              /* +10c 801d04a8 */
    virtual void OnCharacterRemoved(int);             /* +110 801d04e8 */
    virtual void OnAllianceChanging(void *, int, u8); /* +114 801d0528 */
    virtual void OnAllianceChanged(void *, int, u8);  /* +118 801d0570 */
    virtual void Think();                             /* +120 801d06c4 */
    virtual void OnCharacterCross(Character *, u8);   /* +12c 801d0418 */
};
Ent_TARGET_ACQUIRE_AREA::~Ent_TARGET_ACQUIRE_AREA() {}
