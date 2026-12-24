/* CharacterTexture_dtor @ 800988c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
//CPP
/* Destructor of CharacterTexture, a holder that releases its buffer and counted reference through TextureFile::Release
   (8020e424); arrays of two of them sit in the object destroyed by 8009786c. The deleting form frees it (80268d78). */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct TextureFile {
    int x0;
    void *buf;
    void *ref;
    void Release();
};
struct CharacterTexture : TextureFile {
    ~CharacterTexture();
};
CharacterTexture::~CharacterTexture() {
    Release();
}
