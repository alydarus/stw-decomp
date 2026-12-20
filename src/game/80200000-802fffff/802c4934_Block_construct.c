/* Block_construct @ 802c4934  EXACT GC/2.7 -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated: Claude Opus 5.5, reviewed with Codex) */
/* Link and merge are inferred from the free-list splice at 802c49b8 and previous/next size tests at 802c49e0 and 802c4a80 onward.
   Same allocator as 802c4750. Header at +0x10, tagged size and trailing free-list head at 802c4938..802c4978.
   The list operations and size masks overlap public MSL allocators. */
/* Built with the options of its neighbours (deallocate_from_var_pools 802c4254, __flush_all 802c4b6c): the extra options of the old row change nothing.
   SubBlock_set_size is a macro: its size argument is worked out twice at 802c4a10 and 802c4a38 (the same word loaded again).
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

#define SubBlock_set_size(s, n)        \
    do {                               \
        (s)->size_ &= ~SIZE_MASK;      \
        (s)->size_ |= (n) & SIZE_MASK; \
        if (SubBlock_is_free(s)) {     \
            Last_word(s, n) = (n);     \
        }                              \
    } while (0)

static SubBlock *SubBlock_merge_prev(SubBlock *ths, SubBlock **start) {
    mem_size prevsz;
    SubBlock *p;

    if (!(ths->size_ & PREV_USED)) {
        prevsz = Last_word(ths, 0);
        if (prevsz & THIS_USED) {
            return ths;
        }
        p = (SubBlock *)((char *)ths - prevsz);
        SubBlock_set_size(p, prevsz + SubBlock_size(ths));
        if (*start == ths) {
            *start = (*start)->next_;
        }
        ths->next_->prev_ = ths->prev_;
        ths->next_->prev_->next_ = ths->next_;
        return p;
    }
    return ths;
}

static void SubBlock_merge_next(SubBlock *ths, SubBlock **start) {
    SubBlock *next = (SubBlock *)((char *)ths + SubBlock_size(ths));
    mem_size size;

    if (SubBlock_is_free(next)) {
        size = SubBlock_size(ths) + SubBlock_size(next);
        SubBlock_set_size(ths, size);
        if (SubBlock_is_free(ths)) {
            Word_at(ths, size) &= ~PREV_USED;
        } else {
            Word_at(ths, size) |= PREV_USED;
        }
        if (*start == next) {
            *start = (*start)->next_;
        }
        if (*start == next) {
            *start = 0;
        }
        next->next_->prev_ = next->prev_;
        next->prev_->next_ = next->next_;
    }
}

static void Block_link(Block *ths, SubBlock *sb) {
    SubBlock **st;
    mem_size size = SubBlock_size(sb);

    sb->size_ &= ~THIS_USED;
    Word_at(sb, size) &= ~PREV_USED;
    Last_word(sb, size) = size;

    st = &Block_start(ths);
    if (*st != 0) {
        sb->prev_ = (*st)->prev_;
        sb->prev_->next_ = sb;
        sb->next_ = *st;
        (*st)->prev_ = sb;
        *st = sb;
        *st = SubBlock_merge_prev(*st, st);
        SubBlock_merge_next(*st, st);
    } else {
        *st = sb;
        sb->prev_ = sb;
        sb->next_ = sb;
    }

    if (ths->max_size_ < SubBlock_size(*st)) {
        ths->max_size_ = SubBlock_size(*st);
    }
}

void Block_construct(Block *ths, mem_size size) {
    SubBlock *sb;

    ths->size_ = size | 3;
    *(mem_size *)((char *)ths + size - 2 * sizeof(mem_size)) = ths->size_;

    sb = (SubBlock *)((char *)ths + sizeof(Block));
    size -= sizeof(Block) + 2 * sizeof(mem_size);
    SubBlock_construct(sb, size, ths, 0, 0);
    ths->max_size_ = size;
    Block_start(ths) = 0;
    Block_link(ths, sb);
}
