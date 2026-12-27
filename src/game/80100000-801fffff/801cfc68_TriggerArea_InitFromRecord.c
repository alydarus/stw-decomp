/* TriggerArea_InitFromRecord @ 801cfc68  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Name: copies the eight words of the record and the filters used by TriggerArea_check_crossing; caller EntLoad_SPATIAL_TRIGGER 8026bcc8.
   */
#include "match/ctx.h"
/* Trigger of 801cfd90 / 801cfe68: count (+0x20) and the frame it was enabled (+0x24), then the three filters of 801cf764
 * (direction, once, condition) and the eight words of the entity record (+0x44..+0x60). */
typedef struct TriggerRecord {
    s32 x0;
    s32 triggerDelay, removeDelay;
    s32 direction, once, condition;
    s32 name, alliance_group;
} TriggerRecord;
typedef struct Trigger {
    char p0[0x28];
    s32 direction;      /* 801cf764: 0 on entering, 1 on leaving, 2 both */
    s32 once;
    s32 condition;
    s32 name, alliance_group;
    char p3c[0x44 - 0x3c];
    TriggerRecord record;
} Trigger;
void TriggerArea_InitFromRecord(Trigger *trigger, const TriggerRecord *record, int unused) {
    trigger->record.x0 = record->x0;
    trigger->record.triggerDelay = record->triggerDelay;
    trigger->record.removeDelay = record->removeDelay;
    trigger->record.direction = record->direction;
    trigger->record.once = record->once;
    trigger->record.condition = record->condition;
    trigger->record.name = record->name;
    trigger->record.alliance_group = record->alliance_group;
    trigger->direction = trigger->record.direction;
    trigger->once = trigger->record.once;
    trigger->condition = trigger->record.condition;
    trigger->name = trigger->record.name;
    trigger->alliance_group = trigger->record.alliance_group;
}
