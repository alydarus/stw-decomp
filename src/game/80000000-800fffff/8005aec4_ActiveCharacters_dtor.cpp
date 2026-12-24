/* ActiveCharacters_dtor @ 8005aec4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of the object at 80358f58 (registered by the static initialiser 8005dee0): 8005b090 clears it, then the
   three owned buffers at +0x14, +8 and +0 are released (8005dd68, 8005de24, 80049c74); the deleting form frees it. */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct ActiveCharacters;
struct Buf_80049c74;
struct Buf_8005de24;
struct Buf_8005dd68;
extern "C" {
void ActiveCharacters_Free(ActiveCharacters *);
void PtrArray_Free_character_b(Buf_80049c74 *);
void CharacterArray_Free(Buf_8005de24 *);
void PtrArray_Free_active_characters(Buf_8005dd68 *);
}
struct Buf_80049c74 {
    void *p;
    int n;
    ~Buf_80049c74() { PtrArray_Free_character_b(this); }
};
struct Buf_8005de24 {
    void *p;
    int n;
    ~Buf_8005de24() { CharacterArray_Free(this); }
};
struct Buf_8005dd68 {
    void *p;
    int n;
    ~Buf_8005dd68() { PtrArray_Free_active_characters(this); }
};
struct ActiveCharacters {
    Buf_80049c74 x0;
    Buf_8005de24 x8;
    int x10;
    Buf_8005dd68 x14;
    ~ActiveCharacters();
};
ActiveCharacters::~ActiveCharacters() {
    ActiveCharacters_Free(this);
}
