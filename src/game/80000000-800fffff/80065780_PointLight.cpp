/* FUN_80065780 @ 80065780  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of PointLight (0x2c bytes; arrays of them in 80066364): when the flag at +0x24 is set it calls
   800657d4 first; the deleting form frees the object (80268d78). */
typedef unsigned char u8;
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct PointLight;
extern "C" void PointLight_ReleaseId(PointLight *);
struct PointLight {
    char p0[0x24];
    u8 x24;
    char p25[0x2c - 0x25];
    ~PointLight();
};
PointLight::~PointLight() {
    if (x24) PointLight_ReleaseId(this);
}
