/* FUN_8004a0f4 @ 8004a0f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of the objects built by 801ed858 (the static initialiser 80049e88 registers it): destroys the eight
   records at +0x80 (destructor 8004a170) and the five at +0x3c (destructor 80014400); the deleting form frees (80268d78). */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Item_80014400 {
    char p[8];
    ~Item_80014400();
};
struct Elem_8004a170 {
    char p[0x1c];
    ~Elem_8004a170();
};
struct Slots {
    Elem_8004a170 e[8];
};
struct Base_801eddd4 {    /* constructor 801eddd4, no destructor */
    char p0[0x18];
};
/* layout as in its constructor 801ed858 */
struct Obj_8004a0f4 : Base_801eddd4 {
    char p18[0x3c - 0x18];
    Item_80014400 a[5];
    char p64[0x80 - 0x64];
    Slots b;
    ~Obj_8004a0f4();
};
Obj_8004a0f4::~Obj_8004a0f4() {}
