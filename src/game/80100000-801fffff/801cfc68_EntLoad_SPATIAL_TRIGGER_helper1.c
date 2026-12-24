/* EntLoad_SPATIAL_TRIGGER_helper1 @ 801cfc68  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* Trigger of 801cfd90 / 801cfe68: count (+0x20) and the frame it was enabled (+0x24), then the three filters of 801cf764
 * (direction, once, condition) and the eight words of the entity record (+0x44..+0x60). */
typedef struct TriggerRecord {
    s32 x0;
    s32 triggerDelay, removeDelay;
    s32 direction, once, condition;
    s32 x18, x1c;
} TriggerRecord;
typedef struct Trigger {
    char p0[0x28];
    s32 direction;      /* 801cf764: 0 on entering, 1 on leaving, 2 both */
    s32 once;
    s32 condition;
    s32 x34, x38;
    char p3c[0x44 - 0x3c];
    TriggerRecord record;
} Trigger;
void EntLoad_SPATIAL_TRIGGER_helper1(Trigger *trigger, const TriggerRecord *record, int unused) {
    trigger->record.x0 = record->x0;
    trigger->record.triggerDelay = record->triggerDelay;
    trigger->record.removeDelay = record->removeDelay;
    trigger->record.direction = record->direction;
    trigger->record.once = record->once;
    trigger->record.condition = record->condition;
    trigger->record.x18 = record->x18;
    trigger->record.x1c = record->x1c;
    trigger->direction = trigger->record.direction;
    trigger->once = trigger->record.once;
    trigger->condition = trigger->record.condition;
    trigger->x34 = trigger->record.x18;
    trigger->x38 = trigger->record.x1c;
}
