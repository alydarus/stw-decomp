/* safe_delete_SampledData @ 80198cb8  EXACT GC/2.7 -O4,s (hand) - worker B */
//CPP
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
extern "C" void SampledEffectData_Free(void *);
struct T { int x; ~T() { SampledEffectData_Free(this); } };
extern "C" T** safe_delete_SampledData(T **pp) { if (*pp) delete *pp; *pp = 0; return pp; }
