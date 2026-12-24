/* safe_delete_MinataurSnortPool @ 80198220  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
struct V_8033d5dc { virtual void f(); ~V_8033d5dc() {} };
extern "C" V_8033d5dc** safe_delete_MinataurSnortPool(V_8033d5dc **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
