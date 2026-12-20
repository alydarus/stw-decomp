/* FUN_8005aec4 @ 8005aec4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of the object at 80358f58 (registered by the static initialiser 8005dee0): 8005b090 clears it, then the
   three owned buffers at +0x14, +8 and +0 are released (8005dd68, 8005de24, 80049c74); the deleting form frees it. */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Obj_8005aec4;
struct Buf_80049c74;
struct Buf_8005de24;
struct Buf_8005dd68;
extern "C" {
void fn_8005b090(Obj_8005aec4 *);
void fn_80049c74(Buf_80049c74 *);
void fn_8005de24(Buf_8005de24 *);
void fn_8005dd68(Buf_8005dd68 *);
}
struct Buf_80049c74 {
    void *p;
    int n;
    ~Buf_80049c74() { fn_80049c74(this); }
};
struct Buf_8005de24 {
    void *p;
    int n;
    ~Buf_8005de24() { fn_8005de24(this); }
};
struct Buf_8005dd68 {
    void *p;
    int n;
    ~Buf_8005dd68() { fn_8005dd68(this); }
};
struct Obj_8005aec4 {
    Buf_80049c74 x0;
    Buf_8005de24 x8;
    int x10;
    Buf_8005dd68 x14;
    ~Obj_8005aec4();
};
Obj_8005aec4::~Obj_8005aec4() {
    fn_8005b090(this);
}
