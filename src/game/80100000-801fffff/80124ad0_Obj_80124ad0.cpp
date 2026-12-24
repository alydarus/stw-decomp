/* FUN_80124ad0 @ 80124ad0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of Obj_80124ad0 (the static initialiser or array code of its user registers this address). The deleting
   form frees the object (80268d78). */
extern "C" void fn_80268d78(void *);
extern "C" void Array8_Free_active_characters(struct Obj_80124ad0 *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Obj_80124ad0 {
    ~Obj_80124ad0();
};
Obj_80124ad0::~Obj_80124ad0() { Array8_Free_active_characters(this); }
