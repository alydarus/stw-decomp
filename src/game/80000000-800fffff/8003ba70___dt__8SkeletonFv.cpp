/* __dt__8SkeletonFv @ 8003ba70  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Skeleton layout follows skeleton_generated.h and 8003b414. GC 8003b5f8..8003b61c allocates
 * 0x18-byte bodies with a 0x10-byte cookie. GC 8003ba9c removes it and 8003bb44 tests the deleting flag.
 * Unload is inferred from Xbox 0x622d0 jumping to the cleanup at 0x61f30.
 * GC 8003bad8 forms the row address, then 8003badc loads at row + 4*k. The += spelling is inferred.
 * Xbox 0x61f90..0x61f99 combines both indices. The loader walks the slots at 0x61e98..0x61eff.
 * GC 8003b314..8003b390 uses the first entry for each id. GC 8003d87c..8003d8a0 decrements a signed clip index's use count.
 * Like Xbox 0x61fbd/0x61fd5, GC 8003bb04/8003bb20 indexes seen by id without a bounds check.
 * GC 8003baa8..8003bab8 supplies all three memset arguments. 80005420 forwards them to 8000543c. */
typedef unsigned char u8;
typedef short s16;
typedef float f32;
typedef unsigned int u32;
extern "C" void *memset(void *, int, u32);
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
inline void operator delete[](void *p) { Memory_Free(p); }
struct Entry { int id; s16 clip; s16 x6; };
struct Row { Entry *list[4]; };
struct Pair;
struct Cache { Pair **items; u8 *uses; };
extern "C" void AnimDb_Release(Cache *, s16);
extern "C" Row D_80336fc8[];
extern "C" Cache sda_m7790;
struct Body { f32 x, y, z, w; int x10; u8 x14; Body(); };
struct Skeleton {
    Body *bodies;
    int count, file_count;
    void *anim_data[0x184];
    int row;

    void Unload();
    ~Skeleton();
};

inline void Skeleton::Unload() {
    Entry *list;
    Entry **slot;
    u8 k;
    int i;
    bool seen[0x184];

    if (!bodies) return;
    delete[] bodies;
    bodies = 0;

    memset(seen, 0, sizeof(seen));
    for (k = 0; k < 4; k++) {
        slot = D_80336fc8[row].list;
        slot += k;
        list = *slot;
        if (list) {
            for (i = 0; list[i].id != 0x184; i++) {
                if (list[i].clip && !seen[list[i].id]) {
                    AnimDb_Release(&sda_m7790, list[i].clip);
                }
                seen[list[i].id] = true;
            }
        }
    }
}

Skeleton::~Skeleton() {
    Unload();
}
