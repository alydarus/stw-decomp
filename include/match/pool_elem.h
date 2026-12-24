/* pool_elem.h - the 0xf0-byte element base built by 80101548 (vtable 803230cc at +0xec), the base of the
 * element classes handed out by the alloc__..Pool<..Elem_xxxxxxxx> functions (801124ac, 801127d8, 801137d4,
 * 80113fac, ...). The derived constructors (80101798, 80111e4c, 80111ec0, 80111f98) call it, then set their vtable. */
#ifndef MATCH_POOL_ELEM_H
#define MATCH_POOL_ELEM_H
typedef struct PoolElemBase {
    u8 body[0xec];
    const void *vtbl;
} PoolElemBase;
PoolElemBase *__ct__6WidgetFv(PoolElemBase *);
#endif
