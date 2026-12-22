/* safe_delete_8019844c @ 8019844c  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
struct V_8032fe24 { virtual void f(); ~V_8032fe24() {} };
extern "C" V_8032fe24** fn_8019844c(V_8032fe24 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
