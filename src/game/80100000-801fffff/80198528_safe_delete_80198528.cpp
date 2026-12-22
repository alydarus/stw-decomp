/* safe_delete_80198528 @ 80198528  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
struct V_8032ea30 { virtual void f(); ~V_8032ea30() {} };
extern "C" V_8032ea30** fn_80198528(V_8032ea30 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
