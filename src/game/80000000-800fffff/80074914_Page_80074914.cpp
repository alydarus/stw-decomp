/* FUN_80074914 @ 80074914  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of Page_80074914 (the static initialiser or array code of its user registers this address). The deleting
   form frees the object (80268d78). */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Page_80074914 {
    ~Page_80074914();
};
Page_80074914::~Page_80074914() {}
