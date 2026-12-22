/* safe_delete_80198274 @ 80198274  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
struct V_8033d640 { virtual void f(); ~V_8033d640() {} };
extern "C" V_8033d640** fn_80198274(V_8033d640 **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
