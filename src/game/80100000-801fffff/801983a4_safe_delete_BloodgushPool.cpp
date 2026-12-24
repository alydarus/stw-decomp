/* safe_delete_BloodgushPool @ 801983a4  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct V_8032fdd0 { virtual void f(); ~V_8032fdd0() {} };
extern "C" V_8032fdd0** safe_delete_BloodgushPool(V_8032fdd0 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
