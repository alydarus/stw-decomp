/* 802c45c0 EXACT GC/2.7 -O4,p - worker FP func allocate_from_var_pools */
#include "match/ctx.h"
typedef unsigned long mem_size;
typedef struct Block { struct Block *prev_; struct Block *next_; mem_size max_size_; } Block;
typedef struct SubBlock SubBlock;
typedef struct { Block *start_; } __mem_pool_obj;
extern SubBlock *Block_subBlock(Block *, mem_size);
extern Block *fn_802c469c(__mem_pool_obj *, mem_size);
void *allocate_from_var_pools(__mem_pool_obj *pool_obj, mem_size size) {
    Block *bp;
    SubBlock *ptr;
    size = (size + 8 + 7) & ~7;
    if (size < 0x50) size = 0x50;
    bp = pool_obj->start_ ? pool_obj->start_ : fn_802c469c(pool_obj, size);
    if (bp == 0) return 0;
    do {
        if (size <= bp->max_size_) {
            ptr = Block_subBlock(bp, size);
            if (ptr != 0) {
                pool_obj->start_ = bp;
                break;
            }
        }
        bp = bp->next_;
        if (bp == pool_obj->start_) {
            bp = fn_802c469c(pool_obj, size);
            if (bp == 0) return 0;
            ptr = Block_subBlock(bp, size);
            break;
        }
    } while (1);
    return (char *)ptr + 8;
}
