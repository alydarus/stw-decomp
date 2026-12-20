/* FUN_800988c0 @ 800988c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of N_800988c0, a holder that releases its buffer and counted reference through X_8020e424::Release
   (8020e424); arrays of two of them sit in the object destroyed by 8009786c. The deleting form frees it (80268d78). */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct X_8020e424 {
    int x0;
    void *buf;
    void *ref;
    void Release();
};
struct N_800988c0 : X_8020e424 {
    ~N_800988c0();
};
N_800988c0::~N_800988c0() {
    Release();
}
