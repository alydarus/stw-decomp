/* zf_a @ 80171ab8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* each member of the table (+0x20, count +0x24) gets 80171cd0, then the entity 800668a0 */
typedef struct Member Member;
typedef struct EntGroup { u8 x0[0x1c]; u8 x1c; u8 x1d[3]; Member **members; u32 count; } EntGroup;
void fn_80171cd0(Member *);
void Entity_remove_from_update_list(EntGroup *);
static inline void each(EntGroup *p, int z) { int i; for (i = z; i < p->count; i++) fn_80171cd0(p->members[i]); }
void fn_80171ab8(EntGroup *p) { each(p, 0); Entity_remove_from_update_list(p); }
