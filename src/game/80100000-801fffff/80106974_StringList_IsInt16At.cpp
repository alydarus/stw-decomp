/* 80106974 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StringList_IsInt16At */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct WC { u16 c; WC(const WC &o); };    /* 800088c0 writes it through a pointer from the caller */
struct UNI_STRING;
extern "C" WC at__10UNI_STRINGCFUs(const UNI_STRING *, u16);
struct UNI_STRING {
    void *p;
    UNI_STRING(const UNI_STRING &s, int a, u16 n);
    ~UNI_STRING();
    WC at(u16 i) const { return at__10UNI_STRINGCFUs(this, i); }
    int len() const;
    bool toInt(int *v) const;
};
extern "C" UNI_STRING *StringList_At(void *, u32);
static inline u8 parse(UNI_STRING *s, int *v) {
    int t;
    int t2;
    if (s->at(0).c == 0x2d) {
        bool r;
        {
            UNI_STRING sub(*s, 1, s->len() - 1);
            r = sub.toInt(&t);
        }
        if (r) {
            *v = -t;
            return 1;
        }
    } else {
        if (s->toInt(&t2)) {
            *v = t2;
            return 1;
        }
    }
    return 0;
}
extern "C" u8 StringList_IsInt16At(void *blk, u32 index) {
    int v = -1;
    if (!parse(StringList_At(blk, index), &v) || v < -0x8000 || v > 0x7fff) return 0;
    return 1;
}
