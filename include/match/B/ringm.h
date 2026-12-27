/* ringm.h - macro form of the exact ring-Post expansion (80142994 / rg1.c).
 * The caller declares   struct Ring *r_ = (struct Ring *)(MGR + 8); struct Slot *s; s8 i_; s8 st_; s32 k_;   (in this order)
 * MGR is an expression for the manager pointer (char *), SLOT receives the slot (NULL when the ring is full). */
extern char D_802FFAC8[];
struct Slot { f32 arg; s32 sender; u8 isfree; u8 flag; u8 p[2]; s32 type; s32 listeners; };
/* pump_mask: the types a module listens to, pump_bit: its own bit in listeners, cursor: where it reads (8013081c, w6_types.h) */
struct Ring { struct Slot slot[10]; u32 pending; u32 pump_mask, pump_bit; s8 cursor; u8 live; s8 write; };
#ifdef __cplusplus
extern "C" {
#endif
int Debug_Printf(const char *, ...);
void Debug_FlushPrint_stub(void);
#ifdef __cplusplus
}
#endif
#define RING_POST(MGR, TYPE, MSG, SLOT) \
    if ((*(u32 *)((MGR) + 0xD0)) & (TYPE)) { \
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    Debug_Printf(MSG); Debug_FlushPrint_stub(); (SLOT) = NULL; \
    done_##SLOT:
/* RING_POST_R: the same expansion for callers that hold the manager as a struct; the pending mask is read through r_
 * (same code: 801409d8, 8013f0a4) */
#define RING_POST_R(TYPE, MSG, SLOT) \
    if (r_->pending & (TYPE)) { \
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    Debug_Printf(MSG); Debug_FlushPrint_stub(); (SLOT) = NULL; \
    done_##SLOT:
