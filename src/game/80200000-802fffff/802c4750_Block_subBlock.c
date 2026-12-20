/* Block_subBlock @ 802c4750  EXACT GC/2.7 -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated: Claude Opus 5.5, reviewed with Codex) */
/* The split at 802c47c4 and unlink at 802c48bc are inferred helpers. 802c47cc loads the owner once for both headers at 802c47e8/802c483c.
   Same allocator as 802c4934. Header at +0x10, tagged size and trailing free-list head at 802c4938..802c4978.
   The list operations and size masks overlap public MSL allocators. */
/* Built with the options of its neighbours (deallocate_from_var_pools 802c4254, __flush_all 802c4b6c): the extra options of the old row change nothing.
   MSL runtime code (alloc.c): names and flag bits as in the library; the text may be close to other public versions of it */
typedef unsigned long mem_size;

typedef struct Block {
    struct Block *prev_;
    struct Block *next_;
    mem_size max_size_;
    mem_size size_;
} Block;

typedef struct SubBlock {
    mem_size size_;
    Block *block_;
    struct SubBlock *prev_;
    struct SubBlock *next_;
} SubBlock;

/* the low three bits of a size word are flags: bit 1 = this one is in use, bit 2 = the one before it is in use */
#define THIS_USED 2
#define PREV_USED 4
#define SIZE_MASK 0xFFFFFFF8

#define Block_start(b) (*(SubBlock **)((char *)(b) + ((b)->size_ & SIZE_MASK) - sizeof(mem_size)))
#define SubBlock_size(s) ((s)->size_ & SIZE_MASK)
#define SubBlock_block(s) ((Block *)((mem_size)(s)->block_ & ~1))
#define SubBlock_is_free(s) (!((s)->size_ & THIS_USED))
#define Word_at(s, n) (*(mem_size *)((char *)(s) + (n)))
#define Last_word(s, n) (*(mem_size *)((char *)(s) + (n) - sizeof(mem_size)))

static void SubBlock_construct(SubBlock *ths, mem_size size, Block *bp, int prev_used, int this_used) {
    ths->block_ = (Block *)((mem_size)bp | 1);
    ths->size_ = size;
    if (prev_used) {
        ths->size_ |= PREV_USED;
    }
    if (this_used) {
        ths->size_ |= THIS_USED;
        Word_at(ths, size) |= PREV_USED;
    } else {
        Last_word(ths, size) = size;
    }
}

static SubBlock *SubBlock_split(SubBlock *ths, mem_size size) {
    mem_size origsize = SubBlock_size(ths);
    int isfree = SubBlock_is_free(ths);
    int isprevused = (ths->size_ & PREV_USED) != 0;
    SubBlock *np = (SubBlock *)((char *)ths + size);
    Block *bp = SubBlock_block(ths);

    SubBlock_construct(ths, size, bp, isprevused, !isfree);
    SubBlock_construct(np, origsize - size, bp, !isfree, !isfree);

    if (isfree) {
        np->next_ = ths->next_;
        np->next_->prev_ = np;
        np->prev_ = ths;
        ths->next_ = np;
    }
    return np;
}

static void Block_unlink(Block *ths, SubBlock *sb) {
    SubBlock **st;
    mem_size size = SubBlock_size(sb);

    sb->size_ |= THIS_USED;
    Word_at(sb, size) |= PREV_USED;

    st = &Block_start(ths);
    if (*st == sb) {
        *st = sb->next_;
    }
    if (*st == sb) {
        *st = 0;
        ths->max_size_ = 0;
    } else {
        sb->next_->prev_ = sb->prev_;
        sb->prev_->next_ = sb->next_;
    }
}

SubBlock *Block_subBlock(Block *ths, mem_size size) {
    SubBlock *st;
    SubBlock *sb;
    mem_size sb_size;
    mem_size max_size;

    st = Block_start(ths);
    if (st == 0) {
        ths->max_size_ = 0;
        return 0;
    }

    sb = st;
    sb_size = SubBlock_size(sb);
    max_size = sb_size;
    while (sb_size < size) {
        sb = sb->next_;
        sb_size = SubBlock_size(sb);
        if (max_size < sb_size) {
            max_size = sb_size;
        }
        if (sb == st) {
            ths->max_size_ = max_size;
            return 0;
        }
    }

    if (sb_size - size >= 80) {
        SubBlock_split(sb, size);
    }

    Block_start(ths) = sb->next_;
    Block_unlink(ths, sb);
    return sb;
}
