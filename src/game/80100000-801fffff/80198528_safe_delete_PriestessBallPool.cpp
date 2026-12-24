/* safe_delete_PriestessBallPool @ 80198528  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct V_8032ea30 { virtual void f(); ~V_8032ea30() {} };
extern "C" V_8032ea30** safe_delete_PriestessBallPool(V_8032ea30 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
