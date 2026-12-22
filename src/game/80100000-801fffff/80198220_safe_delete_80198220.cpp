/* safe_delete_80198220 @ 80198220  EXACT GC/2.7 -O4,s (safedel) - worker B */
//CPP
struct V_8033d5dc { virtual void f(); ~V_8033d5dc() {} };
extern "C" V_8033d5dc** fn_80198220(V_8033d5dc **pp) {
    if (*pp) delete *pp;
    *pp = 0;
    return pp;
}
