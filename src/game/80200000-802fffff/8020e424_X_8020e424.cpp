/* FUN_8020e424 @ 8020e424  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* X_8020e424::Release: frees the buffer at +4 and drops the counted reference at +8 (the count it points at goes down
   by one before the holder is freed). Called from the destructors 80097df8 and 8009868c. */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Ref {
    int *count;
    ~Ref() { if (count) --*count; }
};
struct X_8020e424 {
    int x0;
    void *buf;
    Ref *ref;
    void Release();
};
void X_8020e424::Release() {
    if (buf) {
        fn_80268d78(buf);
        buf = 0;
    }
    if (ref) {
        delete ref;
        ref = 0;
    }
}
