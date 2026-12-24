/* safe_delete_SampledData @ 80198cb8  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
extern "C" void SampledEffectData_Free(void *);
struct T { int x; ~T() { SampledEffectData_Free(this); } };
extern "C" T** safe_delete_SampledData(T **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
