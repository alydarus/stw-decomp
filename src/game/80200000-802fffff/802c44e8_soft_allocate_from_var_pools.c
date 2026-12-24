/* 802c44e8 EXACT GC/2.7 -O4,p - worker FP func soft_allocate_from_var_pools */
#include "match/ctx.h"
typedef unsigned long mem_size;
typedef struct Block { struct Block *prev_; struct Block *next_; mem_size max_size_; } Block;
typedef struct SubBlock SubBlock;
typedef struct { Block *start_; } __mem_pool_obj;
extern SubBlock *Block_subBlock(Block *, mem_size);
void *soft_allocate_from_var_pools(__mem_pool_obj *pool_obj, mem_size size, mem_size *max_size) {
    Block *bp;
    SubBlock *ptr;
    size = (size + 8 + 7) & ~7;
    if (size < 0x50) size = 0x50;
    *max_size = 0;
    bp = pool_obj->start_;
    if (bp == 0) return 0;
    do {
        if (size <= bp->max_size_) {
            ptr = Block_subBlock(bp, size);
            if (ptr != 0) {
                pool_obj->start_ = bp;
                break;
            }
        }
        if (bp->max_size_ > 8 && *max_size < bp->max_size_ - 8) *max_size = bp->max_size_ - 8;
        bp = bp->next_;
        if (bp == pool_obj->start_) return 0;
    } while (1);
    return (char *)ptr + 8;
}
