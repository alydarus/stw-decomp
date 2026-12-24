/* safe_delete_CharacterBreathPool @ 80198274  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct V_8033d640 { virtual void f(); ~V_8033d640() {} };
extern "C" V_8033d640** safe_delete_CharacterBreathPool(V_8033d640 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
