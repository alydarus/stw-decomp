/* safe_delete_80198034 @ 80198034  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
struct V { virtual void f(); ~V() {} };
V** fn_80198034(V **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
