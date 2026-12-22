/* safe_delete_80198350 @ 80198350  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
struct V_8032e884 { virtual void f(); ~V_8032e884() {} };
extern "C" V_8032e884** fn_80198350(V_8032e884 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
