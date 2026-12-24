/* __dt__14SharedTexturesFv @ 80097ac0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name (gama20000, PR 177): frees the textures ENV.TM2 and STONE that all character kinds share; 8009799c loads them. */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

struct Ref { int n; };
struct A { Ref *ref; ~A() { if (ref) ref->n--; } };
struct TextureFile { void Release(); ~TextureFile() { Release(); } };
extern unsigned char gf; extern A *D_804789ac; extern TextureFile *D_804789a8;
struct SharedTextures { int x; ~SharedTextures(); };
SharedTextures::~SharedTextures() {
    if (gf) {
        if (D_804789ac) {
            delete D_804789ac;
            D_804789ac = 0;
        }
        delete D_804789a8;
        gf = 0;
    }
}
