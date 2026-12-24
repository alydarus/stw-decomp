/* PowerState_dtor @ 8004a0f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of the objects built by 801ed858 (the static initialiser 80049e88 registers it): destroys the eight
   records at +0x80 (destructor 8004a170) and the five at +0x3c (destructor 80014400); the deleting form frees (80268d78). */
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct CharacterRef {
    char p[8];
    ~CharacterRef();
};
struct SwarmSlot {
    char p[0x1c];
    ~SwarmSlot();
};
struct Slots {
    SwarmSlot e[8];
};
struct PowerMeter {    /* constructor 801eddd4, no destructor */
    char p0[0x18];
};
/* layout as in its constructor 801ed858 */
struct PowerState : PowerMeter {
    char p18[0x3c - 0x18];
    CharacterRef a[5];
    char p64[0x80 - 0x64];
    Slots b;
    ~PowerState();
};
PowerState::~PowerState() {}
