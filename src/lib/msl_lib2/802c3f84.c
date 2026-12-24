/* 802c3f84 EXACT GC/2.7 -O4,p -use_lmw_stmw on -common off -str reuse,readonly -inline auto - worker CH (g) func allocate_from_fixed_pools from smLIB2_802c3f84.c */
//@ 802c3f84 lib2
typedef struct FixBlock {
    struct FixBlock *prev_;
    struct FixBlock *next_;
    unsigned long client_size_;
    struct FixSubBlock *start_;
    unsigned long n_allocated_;
} FixBlock;
typedef struct FixSubBlock {
    FixBlock *block_;
    struct FixSubBlock *next_;
} FixSubBlock;
typedef struct FixStart {
    FixBlock *tail_;
    FixBlock *head_;
} FixStart;
typedef struct __mem_pool_obj {
    void *start_;
    FixStart fix_start[6];
} __mem_pool_obj;
static const unsigned long fix_pool_sizes[] = {4, 12, 20, 36, 52, 68};
extern void *soft_allocate_from_var_pools(__mem_pool_obj *, unsigned long, unsigned long *);
extern void *allocate_from_var_pools(__mem_pool_obj *, unsigned long);
static inline unsigned long msize_inline(void *ptr) {
    if (!(*(unsigned long *)((char *)ptr - 4) & 1)) {
        return (*(FixBlock **)((char *)ptr - 4))->client_size_;
    }
    return (*(unsigned long *)((char *)ptr - 8) & ~7) - 8;
}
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
