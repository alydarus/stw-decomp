/* safe_delete_801983a4 @ 801983a4  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
struct V_8032fdd0 { virtual void f(); ~V_8032fdd0() {} };
extern "C" V_8032fdd0** fn_801983a4(V_8032fdd0 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
