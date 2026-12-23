/* safe_delete_80198220 @ 80198220  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct V_8033d5dc { virtual void f(); ~V_8033d5dc() {} };
extern "C" V_8033d5dc** fn_80198220(V_8033d5dc **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
