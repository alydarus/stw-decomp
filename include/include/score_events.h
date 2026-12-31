/* score_events.h - what ScoreCounters_AddEvent (800574e4) is told about the hero's fight; it moves the four grade levels.
 * The names say when the callers send them.
 * 3 and 8 to 10 rate the change from one kind of move to the next (80057c50); no caller of 7 was found. */
#ifndef STW_SCORE_EVENTS_H
#define STW_SCORE_EVENTS_H

enum ScoreEvent {
    SCORE_EVENT_HIT = 0,                /* he damaged somebody (800468e0) */
    SCORE_EVENT_KILL = 1,               /* 800585ec */
    SCORE_EVENT_BLOCKED_BY_ENEMY = 2,   /* his blow was blocked (8004b050, 8004d66c) */
    SCORE_EVENT_HURT = 4,               /* he lost health (800468e0) or shot one of his own side (8004c5d8) */
    SCORE_EVENT_BLOCK = 5,              /* he blocked a blow or a missile (8004b050, 8004c5d8, 8004d66c) */
    SCORE_EVENT_ATTACKED = 6            /* somebody starts a blow at him (8002488c, 80023b50, 80026788); clears StatCounters.ratio */
};

#endif
