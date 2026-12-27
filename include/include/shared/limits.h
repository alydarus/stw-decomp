/* limits.h - the fixed limits of the game, each as one number. Raise a number, build with tools/build_dol.py, and every table, loop and
 * structure that depends on it follows. With the numbers below the program is byte for byte the original.
 * What else has to change (level data, 8-bit numbers), and the highest values tried in the game: docs/systems/spawning_and_limits.md, section 6.
 * Only preprocessor lines and plain types here, so that every source can include it. */
#ifndef SHARED_LIMITS_H
#define SHARED_LIMITS_H

/* ---- soldiers ---- */
/* Characters that the tables made for "all of them" have room for: the neighbour table (8005d0b8), the burning and gassed (801bda40),
 * the kill-zone links and targets (801d3c24, 801d3f70), the list of a radius query (800724c8). The pool itself is as large as the level
 * file says (header word 7) and must not be larger than this. */
#define MAX_CHARACTERS 170

/* Number of a character in the neighbour table (8005d27c, 8005d87c, 8005d9f4). A byte is enough for a pool of 255; it becomes wider by itself. */
#if MAX_CHARACTERS > 255
typedef unsigned short CharacterIndex;
#define CHARACTER_INDEX_MAX 0xffff
#else
typedef unsigned char CharacterIndex;
#define CHARACTER_INDEX_MAX 0xff
#endif

/* How many of one side may live at once (LIMITER, 80227948; table at +0x84 of 8038ca98, shared/alliance_groups.h). 0: no limit.
 * The numbers of the living themselves are shorts already (800ab4c8). */
#if MAX_CHARACTERS > 255
typedef unsigned short SideLimit;
#define SIDE_LIMIT_MAX 0xffff
#else
typedef unsigned char SideLimit;
#define SIDE_LIMIT_MAX 0xff
#endif

/* Counter of the lit characters looked at in one frame, and the part of them whose sight is checked in that frame (800e1f7c, 800e21d8).
 * With a byte and more than 255 of them the counter starts again at 0 and the later ones are never checked. */
#if MAX_CHARACTERS > 255
typedef unsigned short LitCharacterCount;
#else
typedef unsigned char LitCharacterCount;
#endif

/* Neighbours that are remembered for each character (8005d27c; the lists of the character itself: 8003fa74) */
#define MAX_NEIGHBOURS 15
/* bytes of one entry of the neighbour table: position, four bytes, the numbers of the neighbours and how many, their distances */
#define NEIGHBOUR_ENTRY_SIZE (0x14 + ((MAX_NEIGHBOURS * (CHARACTER_INDEX_MAX > 0xff ? 2 : 1) + 1 + 3) & ~3) + MAX_NEIGHBOURS * 4)

/* The buffer 80361d40 (8007d270). The neighbour table lies in it, and two effects build their vertices there while drawing (80189cd4, 80200268). */
#define FRAME_SCRATCH_SIZE (MAX_CHARACTERS * NEIGHBOUR_ENTRY_SIZE > 0x4000 ? MAX_CHARACTERS * NEIGHBOUR_ENTRY_SIZE : 0x4000)

/* Counter of the burning and gassed characters. ORIGINAL FAULT: a signed byte for 170 places; it holds only 127. */
#if MAX_CHARACTERS > 170
typedef short BurnCount;
#else
typedef signed char BurnCount;
#endif

/* places in the object of a kill zone: its own list of links, the pointer to it and their number, then the same for the targets */
#define KILLZONE_LINKS (0x5c + MAX_CHARACTERS * 4)                      /* 0x304 */
#define KILLZONE_TARGETS (KILLZONE_LINKS + 8 + MAX_CHARACTERS * 12)     /* 0xb04 */

/* Characters of the wide types (over 0.6 m) that the list at 803c1b50 holds (80161df4) */
#define MAX_WIDE_CHARACTERS 60
#if MAX_WIDE_CHARACTERS > 255
#error the list of wide characters counts with a byte
#endif

/* ---- character types ---- */
/* Types that one level may load (8005b5ac) */
#define MAX_TYPES_IN_LEVEL 32
/* Places behind the list of loaded types in the pool object 80358f58: 0x4a4 of the original becomes POOL_AT(0x4a4) */
#define POOL_AT(original) ((original) + (MAX_TYPES_IN_LEVEL - 32) * 4)

/* ---- entities ---- */
/* Entities updated in one frame (800670c0) */
#define MAX_UPDATED_ENTITIES 1024
/* The ring of waiting triggers in the entity manager 8035b330 (80066ff4). No test for a full ring: one place less can wait at once */
#define MAX_WAITING_TRIGGERS 2000
/* Places of the entity manager behind the ring: 0x3ee4 of the original becomes ENTITY_MANAGER_AT(0x3ee4) */
#define ENTITY_MANAGER_AT(original) ((original) + (MAX_WAITING_TRIGGERS - 2000) * 8)

/* ---- effects ---- */
/* Effects of the lower layer that can run at once, all kinds together (80194014, 80194d78 ...). How many of one kind: level data, docs/systems/effects.md */
#define MAX_EFFECT_HANDLES 500
/* Places behind the two lists of handles in the object at r13-0x6a54: 0x1f4c of the original becomes SPRITE_EFFECTS_AT(0x1f4c) */
#define SPRITE_EFFECTS_AT(original) ((original) + (MAX_EFFECT_HANDLES - 500) * 16)

/* ---- memory ---- */
/* Separate free blocks that the memory manager can note (80268ac0, 80268d78) */
#define MAX_FREE_BLOCKS 2500

#endif
