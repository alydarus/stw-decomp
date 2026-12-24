/* safe_delete_DirtPlumePool @ 80198350  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct V_8032e884 { virtual void f(); ~V_8032e884() {} };
extern "C" V_8032e884** safe_delete_DirtPlumePool(V_8032e884 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
