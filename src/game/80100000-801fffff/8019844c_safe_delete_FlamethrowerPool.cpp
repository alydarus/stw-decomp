/* safe_delete_FlamethrowerPool @ 8019844c  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct V_8032fe24 { virtual void f(); ~V_8032fe24() {} };
extern "C" V_8032fe24** safe_delete_FlamethrowerPool(V_8032fe24 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
