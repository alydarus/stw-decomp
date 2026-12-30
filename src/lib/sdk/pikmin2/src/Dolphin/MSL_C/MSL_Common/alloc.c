/* matched in files of their own before, listed in this unit since:
   802c4934 Block_construct: gama20000 (AI-generated: Claude Opus 5.5, reviewed with Codex)
   802c4750 Block_subBlock: gama20000 (AI-generated: Claude Opus 5.5, reviewed with Codex) */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MSL_C/MSL_Common/alloc.h"
#include "refs/pikmin2/include/PowerPC_EABI_Support/MSL_C/MSL_Common/critical_regions.h"

typedef struct Block {
	struct Block* prev;
	struct Block* next;
	u32 max_size;
	u32 size;
} Block;

typedef struct SubBlock {
	u32 size;
	Block* block;
	struct SubBlock* prev;
	struct SubBlock* next;
} SubBlock;

struct FixSubBlock;

typedef struct FixBlock {
	struct FixBlock* prev_;
	struct FixBlock* next_;
	u32 client_size_;
	struct FixSubBlock* start_;
	u32 n_allocated_;
} FixBlock;

typedef struct FixSubBlock {
	FixBlock* block_;
	struct FixSubBlock* next_;
} FixSubBlock;

typedef struct FixStart {
	FixBlock* tail_;
	FixBlock* head_;
} FixStart;

typedef struct __mem_pool_obj {
	Block* start_;
	FixStart fix_start[6];
} __mem_pool_obj;

typedef struct __mem_pool {
	void* reserved[14];
} __mem_pool;

typedef s32 tag_word;

typedef struct block_header {
	tag_word tag;
	struct block_header* prev;
	struct block_header* next;
} block_header;

typedef struct list_header {
	block_header* rover;
	block_header header;
} list_header;

typedef struct heap_header {
	struct heap_header* prev;
	struct heap_header* next;
} heap_header;

struct mem_pool_obj;
typedef void* (*sys_alloc_ptr)(u32, struct mem_pool_obj*);
typedef void (*sys_free_ptr)(void*, struct mem_pool_obj*);

typedef struct pool_options {
	sys_alloc_ptr sys_alloc_func;
	sys_free_ptr sys_free_func;
	u32 min_heap_size;
	int always_search_first;
} pool_options;

typedef struct mem_pool_obj {
	list_header free_list;
	pool_options options;
	heap_header* heap_list;
	void* userData;

} mem_pool_obj;

mem_pool_obj __malloc_pool;
static int initialized = 0;

static SubBlock* SubBlock_merge_prev(SubBlock*, SubBlock**);
static void SubBlock_merge_next(SubBlock*, SubBlock**);
static void SubBlock_construct(SubBlock*, u32, Block*, int, int);
static SubBlock* SubBlock_split(SubBlock*, u32);
static void Block_unlink(Block*, SubBlock*);
void Block_link(Block*, SubBlock*);
void* __sys_alloc(u32);

static const u32 fix_pool_sizes[] = { 4, 12, 20, 36, 52, 68 };

#define SubBlock_size(ths)  ((ths)->size & 0xFFFFFFF8)
#define SubBlock_block(ths) ((Block*)((u32)((ths)->block) & ~0x1))
#define Block_size(ths)     ((ths)->size & 0xFFFFFFF8)
#define Block_start(ths)    (*(SubBlock**)((char*)(ths) + Block_size((ths)) - sizeof(u32)))

/* the low three bits of a size word are flags: bit 1 = this one is in use, bit 2 = the one before it is in use */
#define THIS_USED 2
#define PREV_USED 4
#define SIZE_MASK 0xFFFFFFF8

#define Word_at(s, n) (*(u32 *)((char *)(s) + (n)))
#define Last_word(s, n) (*(u32 *)((char *)(s) + (n) - sizeof(u32)))
/* the last two words of a block of n bytes: its size again, then Block_start */
#define Block_size_copy(ths, n) (*(u32 *)((char *)(ths) + (n) - 2 * sizeof(u32)))
#define SubBlock_is_free(s) (!((s)->size & THIS_USED))
#define SubBlock_set_size(s, n)        \
    do {                               \
        (s)->size &= ~SIZE_MASK;      \
        (s)->size |= (n) & SIZE_MASK; \
        if (SubBlock_is_free(s)) {     \
            Last_word(s, n) = (n);     \
        }                              \
    } while (0)

#define SubBlock_from_pointer(ptr)    ((SubBlock*)((char*)(ptr) - 8))
#define FixSubBlock_from_pointer(ptr) ((FixSubBlock*)((char*)(ptr) - 4))

#define FixBlock_client_size(ths) ((ths)->client_size_)
#define FixSubBlock_size(ths)     (FixBlock_client_size((ths)->block_))

#define classify(ptr) (*(u32*)((char*)(ptr) - sizeof(u32)) & 1)
#define __msize_inline(ptr) \
	(!classify(ptr) ? FixSubBlock_size(FixSubBlock_from_pointer(ptr)) : SubBlock_size(SubBlock_from_pointer(ptr)) - 8)

#define Block_empty(ths) (_sb = (SubBlock*)((char*)(ths) + 16)), SubBlock_is_free(_sb) && SubBlock_size(_sb) == Block_size((ths)) - 24

/**
 * @note Address: N/A
 * @note Size: 0x238
 */
void Block_construct(Block *ths, u32 size) {
    SubBlock *sb;

    ths->size = size | 3;
    Block_size_copy(ths, size) = ths->size;

    sb = (SubBlock *)((char *)ths + sizeof(Block));
    size -= sizeof(Block) + 2 * sizeof(u32);
    SubBlock_construct(sb, size, ths, 0, 0);
    ths->max_size = size;
    Block_start(ths) = 0;
    Block_link(ths, sb);
}

/**
 * @note Address: N/A
 * @note Size: 0x1E4
 */
SubBlock *Block_subBlock(Block *ths, u32 size) {
    SubBlock *st;
    SubBlock *sb;
    u32 sb_size;
    u32 max_size;

    st = Block_start(ths);
    if (st == 0) {
        ths->max_size = 0;
        return 0;
    }

    sb = st;
    sb_size = SubBlock_size(sb);
    max_size = sb_size;
    while (sb_size < size) {
        sb = sb->next;
        sb_size = SubBlock_size(sb);
        if (max_size < sb_size) {
            max_size = sb_size;
        }
        if (sb == st) {
            ths->max_size = max_size;
            return 0;
        }
    }

    if (sb_size - size >= 80) {
        SubBlock_split(sb, size);
    }

    Block_start(ths) = sb->next;
    Block_unlink(ths, sb);
    return sb;
}

/**
 * @note Address: N/A
 * @note Size: 0x1F0
 */
static void Block_link(Block *ths, SubBlock *sb) {
    SubBlock **st;
    u32 size = SubBlock_size(sb);

    sb->size &= ~THIS_USED;
    Word_at(sb, size) &= ~PREV_USED;
    Last_word(sb, size) = size;

    st = &Block_start(ths);
    if (*st != 0) {
        sb->prev = (*st)->prev;
        sb->prev->next = sb;
        sb->next = *st;
        (*st)->prev = sb;
        *st = sb;
        *st = SubBlock_merge_prev(*st, st);
        SubBlock_merge_next(*st, st);
    } else {
        *st = sb;
        sb->prev = sb;
        sb->next = sb;
    }

    if (ths->max_size < SubBlock_size(*st)) {
        ths->max_size = SubBlock_size(*st);
    }
}

/**
 * @note Address: N/A
 * @note Size: 0x74
 */
static void Block_unlink(Block *ths, SubBlock *sb) {
    SubBlock **st;
    u32 size = SubBlock_size(sb);

    sb->size |= THIS_USED;
    Word_at(sb, size) |= PREV_USED;

    st = &Block_start(ths);
    if (*st == sb) {
        *st = sb->next;
    }
    if (*st == sb) {
        *st = 0;
        ths->max_size = 0;
    } else {
        sb->next->prev = sb->prev;
        sb->prev->next = sb->next;
    }
}

/**
 * @note Address: N/A
 * @note Size: 0x284
 */
void Block_report(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0x50
 */
static void SubBlock_construct(SubBlock *ths, u32 size, Block *bp, int prev_used, int this_used) {
    ths->block = (Block *)((u32)bp | 1);
    ths->size = size;
    if (prev_used) {
        ths->size |= PREV_USED;
    }
    if (this_used) {
        ths->size |= THIS_USED;
        Word_at(ths, size) |= PREV_USED;
    } else {
        Last_word(ths, size) = size;
    }
}

/**
 * @note Address: N/A
 * @note Size: 0xE0
 */
static SubBlock *SubBlock_split(SubBlock *ths, u32 size) {
    u32 origsize = SubBlock_size(ths);
    int isfree = SubBlock_is_free(ths);
    int isprevused = (ths->size & PREV_USED) != 0;
    SubBlock *np = (SubBlock *)((char *)ths + size);
    Block *bp = SubBlock_block(ths);

    SubBlock_construct(ths, size, bp, isprevused, !isfree);
    SubBlock_construct(np, origsize - size, bp, !isfree, !isfree);

    if (isfree) {
        np->next = ths->next;
        np->next->prev = np;
        np->prev = ths;
        ths->next = np;
    }
    return np;
}

/**
 * @note Address: N/A
 * @note Size: 0x98
 */
static SubBlock *SubBlock_merge_prev(SubBlock *ths, SubBlock **start) {
    u32 prevsz;
    SubBlock *p;

    if (!(ths->size & PREV_USED)) {
        prevsz = Last_word(ths, 0);
        if (prevsz & THIS_USED) {
            return ths;
        }
        p = (SubBlock *)((char *)ths - prevsz);
        SubBlock_set_size(p, prevsz + SubBlock_size(ths));
        if (*start == ths) {
            *start = (*start)->next;
        }
        ths->next->prev = ths->prev;
        ths->next->prev->next = ths->next;
        return p;
    }
    return ths;
}

/**
 * @note Address: N/A
 * @note Size: 0xB8
 */
static void SubBlock_merge_next(SubBlock *ths, SubBlock **start) {
    SubBlock *next = (SubBlock *)((char *)ths + SubBlock_size(ths));
    u32 size;

    if (SubBlock_is_free(next)) {
        size = SubBlock_size(ths) + SubBlock_size(next);
        SubBlock_set_size(ths, size);
        if (SubBlock_is_free(ths)) {
            Word_at(ths, size) &= ~PREV_USED;
        } else {
            Word_at(ths, size) |= PREV_USED;
        }
        if (*start == next) {
            *start = (*start)->next;
        }
        if (*start == next) {
            *start = 0;
        }
        next->next->prev = next->prev;
        next->prev->next = next->next;
    }
}

/**
 * @note Address: N/A
 * @note Size: 0x88
 */
void SubBlock_report(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0x44
 */
void link(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0x4C
 */
static Block* __unlink(__mem_pool_obj* pool_obj, Block* bp)
{
	Block* result = bp->next;
	if (result == bp) {
		result = 0;
	}

	if (pool_obj->start_ == bp) {
		pool_obj->start_ = result;
	}

	if (result != 0) {
		result->prev       = bp->prev;
		result->prev->next = result;
	}

	bp->next = 0;
	bp->prev = 0;
	return result;
}

/**
 * @note Address: N/A
 * @note Size: 0xB4
 */
Block* link_new_block(__mem_pool_obj* pool_obj, u32 size)
{
	Block* bp;

	size = (size + 24 + 7) & ~7;
	if (size < 0x10000) {
		size = 0x10000;
	}

	bp = (Block*)__sys_alloc(size);
	if (bp == 0) {
		return 0;
	}

	Block_construct(bp, size);

	if (pool_obj->start_ != 0) {
		bp->prev                = pool_obj->start_->prev;
		bp->prev->next          = bp;
		bp->next                = pool_obj->start_;
		pool_obj->start_->prev  = bp;
		pool_obj->start_        = bp;
	} else {
		pool_obj->start_ = bp;
		bp->prev         = bp;
		bp->next         = bp;
	}
	return bp;
}

/**
 * @note Address: N/A
 * @note Size: 0xDC
 */
void *allocate_from_var_pools(__mem_pool_obj *pool_obj, u32 size) {
    Block *bp;
    SubBlock *ptr;
    size = (size + 8 + 7) & ~7;
    if (size < 0x50) size = 0x50;
    bp = pool_obj->start_ ? pool_obj->start_ : link_new_block(pool_obj, size);
    if (bp == 0) return 0;
    do {
        if (size <= bp->max_size) {
            ptr = Block_subBlock(bp, size);
            if (ptr != 0) {
                pool_obj->start_ = bp;
                break;
            }
        }
        bp = bp->next;
        if (bp == pool_obj->start_) {
            bp = link_new_block(pool_obj, size);
            if (bp == 0) return 0;
            ptr = Block_subBlock(bp, size);
            break;
        }
    } while (1);
    return (char *)ptr + 8;
}

/**
 * @note Address: N/A
 * @note Size: 0xD8
 */
void *soft_allocate_from_var_pools(__mem_pool_obj *pool_obj, u32 size, u32 *max_size) {
    Block *bp;
    SubBlock *ptr;
    size = (size + 8 + 7) & ~7;
    if (size < 0x50) size = 0x50;
    *max_size = 0;
    bp = pool_obj->start_;
    if (bp == 0) return 0;
    do {
        if (size <= bp->max_size) {
            ptr = Block_subBlock(bp, size);
            if (ptr != 0) {
                pool_obj->start_ = bp;
                break;
            }
        }
        if (bp->max_size > 8 && *max_size < bp->max_size - 8) *max_size = bp->max_size - 8;
        bp = bp->next;
        if (bp == pool_obj->start_) return 0;
    } while (1);
    return (char *)ptr + 8;
}

/**
 * @note Address: 0x800C2770
 * @note Size: 0x294
 */
static void deallocate_from_var_pools(__mem_pool_obj* pool_obj, void* ptr)
{
	SubBlock* sb = SubBlock_from_pointer(ptr);
	SubBlock* _sb;

	Block* bp = SubBlock_block(sb);
	Block_link(bp, sb);

	if (Block_empty(bp)) {
		__unlink(pool_obj, bp);
		__sys_free(bp);
	}
}

/**
 * @note Address: N/A
 * @note Size: 0x128
 */
static inline void FixSubBlock_construct(void *ths, FixBlock *block, FixSubBlock *next) {
    ((FixSubBlock *)ths)->block_ = block;
    ((FixSubBlock *)ths)->next_ = next;
}

static inline void FixBlock_construct(FixBlock *ths, FixBlock *prev, FixBlock *next, unsigned long index,
                                      void *chunk, unsigned long chunk_size) {
    unsigned long fixSubBlock_size;
    unsigned long n;
    char *p;
    unsigned long i;
    char *np;
    ths->prev_ = prev;
    ths->next_ = next;
    prev->next_ = ths;
    next->prev_ = ths;
    ths->client_size_ = fix_pool_sizes[index];
    fixSubBlock_size = fix_pool_sizes[index] + sizeof(FixSubBlock *);
    n = chunk_size / fixSubBlock_size;
    p = (char *)chunk;
    for (i = 0; i < n - 1; ++i) {
        np = p + fixSubBlock_size;
        FixSubBlock_construct(p, ths, (FixSubBlock *)np);
        p = np;
    }
    FixSubBlock_construct(p, ths, 0);
    ths->start_ = (FixSubBlock *)chunk;
    ths->n_allocated_ = 0;
}

/**
 * @note Address: N/A
 * @note Size: 0x28
 */
void __init_pool_obj(__mem_pool* pool_obj)
{
	memset(pool_obj, 0, sizeof(__mem_pool_obj));
}

/**
 * @note Address: N/A
 * @note Size: 0x4C
 */
static __mem_pool* get_malloc_pool(void)
{
	static __mem_pool protopool;
	static u8 init = 0;
	if (!init) {
		__init_pool_obj(&protopool);
		init = 1;
	}

	return &protopool;
}

/**
 * @note Address: N/A
 * @note Size: 0x2D0
 */
void *allocate_from_fixed_pools(__mem_pool_obj *pool_obj, unsigned long size) {
    unsigned long i = 0;
    FixSubBlock *p;
    FixStart *fs;
    while (size > fix_pool_sizes[i]) {
        ++i;
    }
    fs = &pool_obj->fix_start[i];
    if (fs->head_ == 0 || fs->head_->start_ == 0) {
        unsigned long size_requested = 4076;
        char *newblock;
        unsigned long size_received;
        unsigned long n;
        unsigned long nsave;
        n = size_requested / (fix_pool_sizes[i] + sizeof(FixSubBlock *));
        if (n > 256) {
            n = 256;
        }
        nsave = n;
        while (n >= 10) {
            newblock = soft_allocate_from_var_pools(pool_obj, n * (fix_pool_sizes[i] + sizeof(FixSubBlock *)) + sizeof(FixBlock), &size_received);
            if (newblock != 0) {
                break;
            }
            if (size_received > sizeof(FixBlock)) {
                n = (size_received - sizeof(FixBlock)) / (fix_pool_sizes[i] + sizeof(FixSubBlock *));
            } else {
                n = 0;
            }
        }
        if (newblock == 0 && n < nsave) {
            newblock = allocate_from_var_pools(pool_obj, nsave * (fix_pool_sizes[i] + sizeof(FixSubBlock *)) + sizeof(FixBlock));
            if (newblock == 0) {
                return 0;
            }
        }
        {
        unsigned long sz = !(*(unsigned long *)((char *)newblock - 4) & 1) ? (*(FixBlock **)((char *)newblock - 4))->client_size_
                                                                          : (*(unsigned long *)((char *)newblock - 8) & ~7) - 8;
        if (fs->head_ == 0) {
            fs->head_ = (FixBlock *)newblock;
            fs->tail_ = (FixBlock *)newblock;
        }
        FixBlock_construct((FixBlock *)newblock, fs->tail_, fs->head_, i, newblock + sizeof(FixBlock),
                           sz - sizeof(FixBlock));
        }
        fs->head_ = (FixBlock *)newblock;
    }
    p = fs->head_->start_;
    fs->head_->start_ = p->next_;
    ++fs->head_->n_allocated_;
    if (fs->head_->start_ == 0) {
        fs->head_ = fs->head_->next_;
        fs->tail_ = fs->tail_->next_;
    }
    return (char *)p + 4;
}

/**
 * @note Address: 0x800C2618
 * @note Size: 0x158
 */
void deallocate_from_fixed_pools(__mem_pool_obj* pool_obj, void* ptr, u32 size)
{
	u32 i = 0;
	FixSubBlock* p;
	FixBlock* b;
	FixStart* fs;

	while (size > fix_pool_sizes[i]) {
		++i;
	}

	fs = &pool_obj->fix_start[i];
	p  = FixSubBlock_from_pointer(ptr);
	b  = p->block_;

	if (b->start_ == 0 && fs->head_ != b) {
		if (fs->tail_ == b) {
			fs->head_ = fs->head_->prev_;
			fs->tail_ = fs->tail_->prev_;
		} else {
			b->prev_->next_ = b->next_;
			b->next_->prev_ = b->prev_;
			b->next_        = fs->head_;
			b->prev_        = b->next_->prev_;
			b->prev_->next_ = b;
			b->next_->prev_ = b;
			fs->head_       = b;
		}
	}

	p->next_  = b->start_;
	b->start_ = p;

	if (--b->n_allocated_ == 0) {
		if (fs->head_ == b) {
			fs->head_ = b->next_;
		}

		if (fs->tail_ == b) {
			fs->tail_ = b->prev_;
		}

		b->prev_->next_ = b->next_;
		b->next_->prev_ = b->prev_;

		if (fs->head_ == b) {
			fs->head_ = 0;
		}

		if (fs->tail_ == b) {
			fs->tail_ = 0;
		}

		deallocate_from_var_pools(pool_obj, b);
	}
}

/**
 * @note Address: N/A
 * @note Size: 0xB4
 */
void __report_on_pool_heap(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0xE4
 */
void __report_on_heap(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0x24
 */
void __msize(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0x54
 */
void* __pool_alloc(__mem_pool* pool, u32 size)
{
	if (size == 0) {
		return 0;
	}
	if (size > 0xFFFFFFCF) {
		return 0;
	}
	if (size <= 68) {
		return allocate_from_fixed_pools((__mem_pool_obj*)pool, size);
	}
	return allocate_from_var_pools((__mem_pool_obj*)pool, size);
}

/**
 * @note Address: 0x800C25C0
 * @note Size: 0x58
 */
void __pool_free(__mem_pool* pool, void* ptr)
{
	__mem_pool_obj* pool_obj;
	u32 size;

	if (ptr == 0) {
		return;
	}

	pool_obj = (__mem_pool_obj*)pool;
	size     = __msize_inline(ptr);

	if (size <= 68) {
		deallocate_from_fixed_pools(pool_obj, ptr, size);
	} else {
		deallocate_from_var_pools(pool_obj, ptr);
	}
}

/**
 * @note Address: N/A
 * @note Size: 0x7B4
 */
void __pool_realloc(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0x4C
 */
void __pool_alloc_clear(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0x7C
 */
void* malloc(u32 size)
{
	void* ptr;

	__begin_critical_region(malloc_pool_access);
	ptr = __pool_alloc(get_malloc_pool(), size);
	__end_critical_region(malloc_pool_access);
	return ptr;
}

/**
 * @note Address: 0x800C2550
 * @note Size: 0x70
 */
void free(void* ptr)
{
	__begin_critical_region(malloc_pool_access);
	__pool_free(get_malloc_pool(), ptr);
	__end_critical_region(malloc_pool_access);
}

/**
 * @note Address: N/A
 * @note Size: 0x8C
 */
void realloc(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0x88
 */
void calloc(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0x64
 */
void __pool_free_all(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0x90
 */
void __malloc_free_all(void)
{
	// UNUSED FUNCTION
}
