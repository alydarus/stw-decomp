/* 800dc428 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5ImageFv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* vtables 0x8031C3D0 (base) and 0x8031C398 */
struct Element { virtual void v08(); ~Element() {} };
struct Image : Element { virtual void v08(); int x4[9]; ~Image(); };
Image::~Image() {}
