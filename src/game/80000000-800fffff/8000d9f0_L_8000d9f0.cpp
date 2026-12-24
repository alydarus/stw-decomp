/* FUN_8000d9f0 @ 8000d9f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of L_8000d9f0 (the static initialiser or array code of its user registers this address). The deleting
   form frees the object (80268d78). */
extern "C" void fn_80268d78(void *);
extern "C" void PakList_Clear(struct L_8000d9f0 *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct L_8000d9f0 {
    ~L_8000d9f0();
};
L_8000d9f0::~L_8000d9f0() { PakList_Clear(this); }
