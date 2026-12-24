/* safe_delete_SamplePool @ 80198c64  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct V_8032ea7c { virtual void f(); ~V_8032ea7c() {} };
extern "C" V_8032ea7c** safe_delete_SamplePool(V_8032ea7c **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
