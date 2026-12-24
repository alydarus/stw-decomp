/* shared/sprite_ref.h - the address of a sprite handle with flags in the same word.
 * The spark, "bang" and LadonDecay particles (801fe60c.., 8024c8f8.., 8027dde0..) keep the address of their 8-byte sprite handle in one word
 * together with one or two flags; this file is the only place that knows which bits those are.
 * - USED (bit 30): the spark and LadonDecay particles hold a sprite; for "bang" the particle or smoke has reached its second phase.
 * - LIVE (bit 31, "bang" only): the particle holds a sprite. Main memory starts at 0x80000000, so the plain address already counts as live.
 * The macros for the game's compiler give the instructions of the DOL. The others are for a build with wider addresses: a handle is aligned to
 * 8 bytes, so the flags fit in the two lowest bits. That half has not been run. */
#ifndef SHARED_SPRITE_REF_H
#define SHARED_SPRITE_REF_H
#include "include/shared/uintptr.h"
typedef uintptr SpriteRef;

#ifdef __MWERKS__
#define SPRITE_REF_USED 0x40000000
#define SPRITE_REF_LIVE 0x80000000
#define SPRITE_REF_SET_USED_FROM(ref, word) ((ref) |= (word))   /* the DOL reads the flag from a constant of the file */
#define SPRITE_REF_USED_AS_64(ref) (((ref) & SPRITE_REF_USED) >> 24)
#define SPRITE_REF_LIVE_FROM(address) ((SpriteRef)(address))
#define SPRITE_REF_GET_LIVE(T, ref) ((T *)(((ref) & 0x3fffffff) | 0x80000000))
#else
#define SPRITE_REF_USED ((SpriteRef)1)
#define SPRITE_REF_LIVE ((SpriteRef)2)
#define SPRITE_REF_SET_USED_FROM(ref, word) ((ref) |= SPRITE_REF_USED)
#define SPRITE_REF_USED_AS_64(ref) (((ref) & SPRITE_REF_USED) << 6)
#define SPRITE_REF_LIVE_FROM(address) ((SpriteRef)(address) | SPRITE_REF_LIVE)
#define SPRITE_REF_GET_LIVE(T, ref) ((T *)((ref) & ~(SPRITE_REF_USED | SPRITE_REF_LIVE)))
#endif

/* spark and LadonDecay: one flag */
#define SPRITE_REF_FROM(address) ((SpriteRef)(address))
#define SPRITE_REF_GET(T, ref) ((T *)((ref) & ~SPRITE_REF_USED))
#define SPRITE_REF_IS_USED(ref) ((ref) & SPRITE_REF_USED)
#define SPRITE_REF_CLEAR_USED(ref) ((ref) &= ~SPRITE_REF_USED)
/* "bang": two flags; the address is read with SPRITE_REF_GET_LIVE */
#define SPRITE_REF_SET_USED(ref) ((ref) |= SPRITE_REF_USED)
#define SPRITE_REF_IS_LIVE(ref) ((ref) & SPRITE_REF_LIVE)
#define SPRITE_REF_CLEAR_LIVE(ref) ((ref) &= ~SPRITE_REF_LIVE)
#define SPRITE_REF_RESET_LIVE(ref) ((ref) &= ~(SPRITE_REF_USED | SPRITE_REF_LIVE), (ref) |= SPRITE_REF_LIVE)
#endif
