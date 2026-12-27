/* __dt__13EntityManagerFv @ 80066bb4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__1OFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Class name: destructor of the object the constructor 80066a4c builds; file name string "entity_manager.cpp" at 0x80316e10. particle_parser: 80066cd0
 * loads the "PARTICLES\\" files with it and its unit (8009a848..8009f058) is "particle_system_parser.cpp". */
#include "match/ctx.h"
#include "include/shared/limits.h"

extern "C" void EntityManager_Free(void *);
extern "C" void EntityPointerArray_Free(void *);
extern "C" void Memory_Free(void *);
extern "C" void PfLinkers_free(void *);
extern "C" void Free__10IndexArrayFv(void *);
extern "C" void EntityTypes_free(void *);
extern "C" void EntityArray_free(void *);
extern "C" void Checkpoints_free(void *);
struct Base { char p[0xc]; ~Base() { Checkpoints_free(this); } };
struct M0c { char p[0xc]; ~M0c() { EntityArray_free(this); } };
struct M18 { char p[8]; ~M18() { EntityTypes_free(this); } };
struct M20 { char p[8]; ~M20() { Free__10IndexArrayFv(this); } };
struct M28 { char p[8]; ~M28() { PfLinkers_free(this); } };
struct Arr { void *p; int a; unsigned n; ~Arr() { while (n != 0) n--; Memory_Free(p); } };
struct Parser { char p[0x2c]; ~Parser(); };
struct B { char p[8]; ~B() { EntityPointerArray_Free(this); } };
struct EntityManager : Base {
    M0c m0c;
    M18 m18;
    M20 m20;
    M28 m28;
    char pad[ENTITY_MANAGER_AT(0x3ef0) - 0x30];
    Arr a3ef0;
    Arr a3efc;
    Parser particle_parser;
    char p3f34[8];    /* flags and state pointer follow Parser, see 80066a4c and 80067368 */
    B b3f3c;
    B b3f44;
    ~EntityManager();
    void operator delete(void *p) { Memory_Free(p); }
};
EntityManager::~EntityManager() { EntityManager_Free(this); }
