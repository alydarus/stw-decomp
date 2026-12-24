/* safe_delete_LadonPool @ 801983f8  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct V_8031cc14 { virtual void f(); ~V_8031cc14() {} };
extern "C" V_8031cc14** safe_delete_LadonPool(V_8031cc14 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
