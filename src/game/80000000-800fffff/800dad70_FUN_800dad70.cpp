/* 800dad70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5PanelFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

typedef unsigned char u8;
/* vtables 0x8031C3D0 (base), 0x8031C398 and 0x8031C220 */
struct Element { virtual void v08(); ~Element() {} };
struct Image : Element { virtual void v08(); int x4[9]; ~Image() {} };
struct Label_8031c220 : Element { virtual void v08(); int x4[4]; ~Label_8031c220() {} };
struct Buffer_800dc4d0 { void *p; int n; void Free(); ~Buffer_800dc4d0() { Free(); } };    /* Free: 800dc4d0 */
struct Images { Image *p; int n; void Free(); ~Images() { Free(); } };   /* Free: 800dc484 */
struct Screen { virtual ~Screen(); };
struct Panel {
    int x0;
    Buffer_800dc4d0 x4;
    Images xc;
    Label_8031c220 x14;
    Image x28;
    Image x50;
    char p78[0xa8 - 0x78];
    Screen *xa8;
    u8 xac;
    ~Panel();
};
Panel::~Panel() {
    x4.Free();
    xc.Free();
    if (xa8) {
        delete xa8;
        xa8 = 0;
    }
    xac = 0;
}
