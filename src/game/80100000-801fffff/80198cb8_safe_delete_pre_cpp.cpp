/* safe_delete_pre_cpp @ 80198cb8  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
extern "C" void fn_801aa160(void *);
struct T { int x; ~T() { fn_801aa160(this); } };
extern "C" T** fn_80198cb8(T **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
