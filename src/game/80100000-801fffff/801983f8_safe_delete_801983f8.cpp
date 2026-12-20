/* safe_delete_801983f8 @ 801983f8  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
struct V { virtual void f(); ~V() {} };
V** fn_801983f8(V **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
