/* FUN_8004a170 @ 8004a170  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of Elem_8004a170 (the static initialiser or array code of its user registers this address). The deleting
   form frees the object (80268d78). */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Elem_8004a170 {
    ~Elem_8004a170();
};
Elem_8004a170::~Elem_8004a170() {}
