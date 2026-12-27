/* ring17.h - self-contained copy of B/ringm.h (no includes; works in C and C++). Caller declares
 * struct Ring *r_; struct Slot *SLOT; signed char i_; signed char st_; int k_;
 * With include/shared/combat_manager.h in front, the macros work on the shared MsgRing / MsgSlot. */
#ifdef SHARED_COMBAT_MANAGER_H
#define RING17_SLOT MsgSlot
#define RING17_FREE is_free
#define RING17_POSTED posted_types
#else
#define RING17_SLOT struct Slot
#define RING17_FREE isfree
#define RING17_POSTED pending
#ifndef RING17_STRUCTS
struct Slot { float arg; int sender; unsigned char isfree; unsigned char flag; unsigned char p[2]; int type; int listeners; };
struct Ring { struct Slot slot[10]; unsigned int pending; unsigned char pad[9]; unsigned char live; signed char write; };
#endif
#endif
#define RING_REL(TYPE) \
        for (k_ = 0; k_ < 10; k_++) { RING17_SLOT *t_ = &r_->slot[k_]; \
            if (t_->RING17_FREE == 0 && t_->type == (TYPE)) { t_->RING17_FREE = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } }
#define RING_POSTR(TYPE, MSG, SLOT) \
    if (r_->RING17_POSTED & (TYPE)) { RING_REL(TYPE) } \
    r_->RING17_POSTED |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->RING17_FREE != 0) { (SLOT)->RING17_FREE = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    Debug_Printf(MSG); Debug_FlushPrint_stub(); (SLOT) = 0; \
    done_##SLOT:
#define RING_POSTM(MGR, TYPE, MSG, SLOT) \
    if ((*(unsigned int *)((MGR) + 0xD0)) & (TYPE)) { RING_REL(TYPE) } \
    r_->RING17_POSTED |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->RING17_FREE != 0) { (SLOT)->RING17_FREE = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    Debug_Printf(MSG); Debug_FlushPrint_stub(); (SLOT) = 0; \
    done_##SLOT:
