/* Ent_FORMATION_AREA_dtor @ 80272488  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Deleting destructor: slot +0x7c of the vtable 8033e5e0. Entity layout and the deleting flag:
 * include/include/entity_iface_803145bc.h and the base destructor 8003ae8c, which clears +8 and +0xc. The member
 * at +0x20 is an array: 80049c1c allocates 4*capacity bytes into its first word and stores the capacity in the
 * second, 80049c74 frees the data and clears both.
 * The three tests on the array address are in the DOL at 802724a8, 802724b8 and 802724c0. */
/* Class table 8033e5e0: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#define ENTITY_DTOR_IN_PLACE
#include "include/shared/entity_chain.h"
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
struct FormationList : CharacterList {
    ~FormationList() {}
};
struct Ent_FORMATION_AREA : EntityInterface {
    virtual ~Ent_FORMATION_AREA();
    char p14[0x20 - 0x14];
    FormationList characters;
    virtual void ResetState();                        /* +94 80272ff0 */
    virtual void OnCharacterKilled(int);              /* +10c 8027302c */
    virtual void OnCharacterRemoved(int);             /* +110 80273050 */
};
Ent_FORMATION_AREA::~Ent_FORMATION_AREA() {}
