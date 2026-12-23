/* 80156c34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11fn_80156c34Fv */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

/* Deleting destructor: releases the pooled handle at 0x8 if the pool still knows it, then the base class deletes the object at 0x4.
   Two vtable stores (0x80156c58, 0x80156ce0), the second null test of this (0x80156cd0) and the delete-flag test (0x80156d08) are the compiler's own destructor code. */
typedef unsigned short u16;
typedef unsigned char u8;
struct Obj { virtual ~Obj(); };
struct Handle;
struct Pool { void *x0; char p4[0x74]; Handle *x78; char p7c[6]; u16 x82; unsigned x84; bool Has(Handle *h, unsigned key); };
extern "C" u8 fn_80264810(Pool *, Handle *, unsigned);
extern "C" void fn_80180180(Handle *);
struct Handle { unsigned key; int x4, x8; Pool **pool; bool IsMine(); };
inline bool Pool::Has(Handle *h, unsigned key) { return h == x78 && key == x84 && (x82 != 0 || (x0 != 0 && fn_80264810(this, h, key))); }
inline bool Handle::IsMine() { return pool ? (*pool)->Has(this, key) : false; }
struct Effect {    /* vtable 0x803250D4, destructor 0x801565e8 */
    virtual ~Effect() { if (x4) delete x4; } Obj *x4; };
struct fn_80156c34 : Effect { Handle x8; virtual ~fn_80156c34(); };
fn_80156c34::~fn_80156c34() { if (x8.IsMine()) fn_80180180(&x8); }

