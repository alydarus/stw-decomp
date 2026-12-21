/* blocklist.h - the chained block list of the menu / script code and its iterator.
 * Layout from matched sources: 80100060 __dt__10ActionListFv (data, next, prev, room, count; Clear = 801000ec),
 * 80112284 chunkidx (+0 buffer, +4 next block, +0xc capacity). The iterator is built by 80115240 (begin) and
 * 801123e8 (end, cur = 0) and stepped by 80112424; 801081d4 loops `while (it != end) { ...; ++it; }` with them. */
#ifndef MATCH_BLOCKLIST_H
#define MATCH_BLOCKLIST_H

/* the 0x18-byte element of the lists walked by 801081d4 / 8010e688 (contents not needed here) */
typedef struct BlockItem18 { u8 bytes[0x18]; } BlockItem18;

typedef struct BlockList18 {
    BlockItem18 *data;
    struct BlockList18 *next;
    struct BlockList18 *prev;
    u32 capacity;
    u32 count;
} BlockList18;

typedef struct BlockIter18 {
    BlockItem18 *cur;          /* 0 = end */
    BlockItem18 *before_first; /* data - 1 */
    BlockItem18 *end;          /* data + count */
    BlockList18 *prev;
    BlockList18 *next;
} BlockIter18;

#endif
