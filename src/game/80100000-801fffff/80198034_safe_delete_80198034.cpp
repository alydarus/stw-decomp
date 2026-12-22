/* safe_delete_80198034 @ 80198034  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
struct V_8033f7b0 { virtual void f(); ~V_8033f7b0() {} };
extern "C" V_8033f7b0** fn_80198034(V_8033f7b0 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
