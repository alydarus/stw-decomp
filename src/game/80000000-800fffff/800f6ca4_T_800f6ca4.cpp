/* FUN_800f6ca4 @ 800f6ca4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of T_800f6ca4 (0x18 bytes; built and destroyed by 800f1ac4, kept in the blocks cleared by 800f77f4): the
   list at +4 is destroyed through 800f6e64; the deleting form frees through 800f43c4. */
struct Elem_801002e4;
extern "C" void __dt__10StringListFv(void *list, short f);
extern "C" void fn_800f43c4(void *p);
struct Elem_801002e4 {
    int x0;
    char x4[0x18 - 4];
    ~Elem_801002e4();
    static void operator delete(void *p) { fn_800f43c4(p); }
};
Elem_801002e4::~Elem_801002e4() {
    __dt__10StringListFv(x4, -1);
}
