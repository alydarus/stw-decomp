/* 80273660 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__15Buffer_80273660Fv */
//CPP
#include "match/ctx.h"

extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
struct Handle {
    void *x0;
    void Release();    /* 0x802736cc */
};
struct Buffer_80273660 {
    void *data;
    Handle handle;
    int count;
    ~Buffer_80273660();
};
Buffer_80273660::~Buffer_80273660() {
    count = 0;
    if (data) {
        delete data;
        data = 0;
    }
    handle.Release();
}
