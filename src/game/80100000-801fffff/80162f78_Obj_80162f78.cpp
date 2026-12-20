/* FUN_80162f78 @ 80162f78  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of Obj_80162f78 (the static initialiser or array code of its user registers this address). The deleting
   form frees the object (80268d78). */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Obj_80162f78 {
    ~Obj_80162f78();
};
Obj_80162f78::~Obj_80162f78() {}
