/* 80181718 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundGrid_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/sound.h"
#include "include/game_enums.h"
#include "include/anim_ids.h"

/* The sounds of the crowds. The level is a grid of cells of 16 m; a window of it around the listener is walked through, some cells each frame. In
 * every cell the characters are counted by what they do (CrowdActivity), and cells next to each other with the same activity become one group. When the
 * window is done, the groups of highest priority of each activity get the few places (Source) where a crowd sound plays, best where one is playing already.
 * Each frame the sounds fade towards their volume; a sound that changes its event fades out beside the new one (fading).
 * - C++ with a real virtual call: the DOL loads the vtable into r12 (lwz r12,0xb0(r12) at 0x801820bc).
 * - NewGroup(): the slot-allocation loop appears twice in the DOL; only the first copy calls SoundGrid_MergeArea and guards it with a
 *   null test of the neighbour cell address (beq at 0x80182668) = an inline pointer parameter passed as 0 at the second site.
 * - ResetCell(): the per-cell reset loop keeps its own counter and vector pointer. */
/* Names: the settings are read by 80182ed8 (SOUND_GRID in MISC.TXT); the numbers 0x80 to 0x99 are the events GROUP_FIGHTING_SMALL
 * to GROUP_UNDEAD_TAUNTING_MEDIUM of the table 80324238, in pairs small / medium, and give the five activities and the kinds of
 * characters; the voice and the sound definition are named as in FxHandle_play 80180b20 and SoundDef3D_Init 8018027c. */
typedef struct { u8 used : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } BF8;
typedef struct { f32 x, y; } V2;
/* what the characters do, the second index everywhere */
enum CrowdActivity { FIGHTING = 0, CHARGING = 1, MARCHING = 2, PANICKING = 3, TAUNTING = 4, ACTIVITIES = 5 };
enum { LEVEL_CELLS = 40 };      /* 40 x 40 cells of 16 m, 320 m to each side of the origin */
enum { GROUPS = 20 };           /* at most, for each activity */
enum { NO_GROUP = 0xff };       /* GridCell::group */
/* the sound events by their names in the table at 80324b68; the number after each is the same for a medium group */
enum {
    GROUP_FIGHTING_SMALL = 0x80, GROUP_MARCHING_SMALL = 0x82, GROUP_CHARGING_SMALL = 0x84,
    GROUP_SKELETON_FIGHTING_SMALL = 0x86, GROUP_SKELETON_MARCHING_SMALL = 0x88, GROUP_SKELETON_CHARGING_SMALL = 0x8a,
    GROUP_UNDEAD_FIGHTING_SMALL = 0x8c, GROUP_UNDEAD_MARCHING_SMALL = 0x8e, GROUP_UNDEAD_CHARGING_SMALL = 0x90,
    GROUP_PANICING_SMALL = 0x92, GROUP_HUMAN_TAUNTING_SMALL = 0x94, GROUP_BARBARIAN_TAUNTING_SMALL = 0x96, GROUP_UNDEAD_TAUNTING_SMALL = 0x98
};
enum { MELEE_ATTACKER = 1 };                    /* CombatManager::melee_flag */
/* a group looks for a source in three rounds: one in its own cell, a free one in a cell beside it, any free one */
enum { SAME_CELL = 0, NEXT_CELL = 1, ANY_FREE = 2, SEARCH_ROUNDS = 3 };
enum { SMALL_GROUP = 1, MEDIUM_GROUP = 2 };     /* Group::size */
/* a group of characters with the same activity in neighbouring cells */
typedef struct {
    BF8 f; char p1[3]; f32 count; f32 priority; f32 x, y, z, w; u8 cells; char p1d[3]; f32 cell_x, cell_z;    /* its first cell */
    char p28[0x40 - 0x28]; f32 grid_x, grid_z; int event; u8 humans, barbarians, skeletons, undead; u8 size; char p51[3];
} Group;
/* a place where the sound of a group is played */
typedef struct {
    BF8 f; char p1[3]; f32 x, y, z, w; f32 grid_x, grid_z; int event; f32 priority; int time_left; u8 size; char p29[3];
} Source;
typedef struct {
    u8 found[5]; u8 group[5]; char pa[2]; f32 count[5]; V4 sum[5]; V2 place[5]; u8 humans[5], skeletons[5], undead[5], barbarians[5];
} GridCell;
typedef struct Handle { void *sample; SoundDef3D *def; BF8 f8; char p9[3]; SoundChannel3D *channel; } Handle;    /* an FxHandle; its flag byte is copied as a whole below */
typedef struct {
    int enabled, width, height, nodes, half_width, half_height, x18; f32 small_threshold, medium_threshold; int x24; u32 cells_per_update; u32 max_characters;
    f32 merge_distance_sq; V2 neighbour[4];
    u32 min_x, min_z, max_x, max_z, next_x, next_z; u8 restart, complete; char p6e[2]; f32 event_priority[26]; f32 fade_in, fade_out; int duration; char pe4[4];
    Group group[GROUPS][ACTIVITIES]; Source source[6][ACTIVITIES]; GridCell cell[9][9]; Handle sound[6][ACTIVITIES]; Handle fading[6][ACTIVITIES]; u32 playing[30];
} SoundGrid;
/* the part of the target module that is read here, names as in match/target_module.h */
struct TargetModule { char p[0x2c]; Character *target; char p30[0x3c - 0x30]; BF8 order_flags; char p3d[0x98 - 0x3d]; u32 wantedId; };
typedef struct { char p[0x100]; Character *head; char p104[0xc]; } WCell;
typedef struct { WCell cell[LEVEL_CELLS][LEVEL_CELLS]; } World;
#define V(n) virtual void v##n();
struct EntityCalls {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19) V(20)
    V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31) V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41)
    virtual void *GetCharacter();
};
extern "C" {
extern u8 sda_m6cbd;
extern World *sda_m7538;
extern void *sda_m7708;
extern char D_8035b330[];
extern void memset(void *, int, int);
extern f32 fabsf_ptr(f32 *);
extern EntityCalls *EntityManager_get_entity_mapped(char *, u32);
extern void *SoundTables_Pick(int, int);
extern void FxHandle_attach(Handle *, void *);
extern void FxHandle_update(Handle *, V4 *);
extern void FxHandle_play(Handle *, V4 *);
extern void FxHandle_stop(Handle *);
extern void SoundGrid_MergeArea(GridCell *, u32, GridCell *, SoundGrid *);
extern void SoundVoice_ApplyLevel(SoundVoice *);
extern u8 SoundVoice_IsPlaying(SoundVoice *);
extern int __cvt_fp2unsigned(f32);
}
static inline u8 IsPlaying(const Handle *handle) {
    u8 playing_now;
    if (!handle->f8.used) {
        playing_now = 0;
    } else if (handle->channel) {
        SoundVoice *voice = handle->channel->voice;
        void *sample;
        playing_now = 0;
        sample = handle->sample;
        if (handle == voice->owner && sample == voice->sample && (voice->delay != 0 || (voice->ax != 0 && SoundVoice_IsPlaying(voice)))) playing_now = 1;
    } else {
        playing_now = 0;
    }
    return playing_now;
}
/* start a map cell: empty counters, no slot, grid position x/z */
static inline void ResetCell(GridCell *cell, u32 x, u32 z) {
    u32 j;
    V4 *sum;
    for (j = 0; j < ACTIVITIES; j++) {
        cell->count[j] = 0.0f;
        cell->group[j] = NO_GROUP;
        cell->found[j] = 0;
        sum = &cell->sum[j];
        sum->z = 0.0f;
        sum->y = 0.0f;
        sum->x = 0.0f;
        cell->place[j].x = (f32)x;
        cell->place[j].y = (f32)z;
        cell->humans[j] = 0;
        cell->skeletons[j] = 0;
        cell->undead[j] = 0;
        cell->barbarians[j] = 0;
    }
}
static inline void StartSound(Handle *sound, Source *source, V4 *place, u32 *playing) {
    FxHandle_attach(sound, SoundTables_Pick(source->event, 0));
    FxHandle_play(sound, place);
    if (sound->channel) {
        SoundVoice *voice = sound->channel->voice;
        voice->volume = 0.0f;
        SoundVoice_ApplyLevel(voice);
    }
    *playing = source->event;
}
static inline void NewGroup(SoundGrid *grid, GridCell *cell, u32 activity, GridCell *neighbour) {
    int k;
    for (k = 0; k < GROUPS; k++) {
        Group *group = &grid->group[k][activity];
        if (!group->f.used) {
            u32 ix, iz;
            group->f.used = 1;
            group->cell_x = (f32)(u32)(__cvt_fp2unsigned(cell->place[activity].x) - grid->min_x);
            group->cell_z = (f32)(u32)(__cvt_fp2unsigned(cell->place[activity].y) - grid->min_z);
            group->cells = 1;
            group->count = cell->count[activity];
            group->skeletons = cell->skeletons[activity];
            group->undead = cell->undead[activity];
            group->humans = cell->humans[activity];
            group->barbarians = cell->barbarians[activity];
            group->x = cell->sum[activity].x;
            group->y = cell->sum[activity].y;
            group->z = cell->sum[activity].z;
            group->w = cell->sum[activity].w;
            ix = (int)(320.0f + group->x);
            iz = (int)(320.0f + group->z);
            ix >>= 4;
            iz >>= 4;
            group->grid_x = (f32)ix;
            group->grid_z = (f32)iz;
            cell->group[activity] = k;
            if (neighbour) SoundGrid_MergeArea(cell, activity, neighbour, grid);
            break;
        }
    }
}
extern "C" void SoundGrid_Update(SoundGrid *grid, f32 *pos) {
    int found;
    Source *source;
    u32 j;
    int p;
    Group *group;
    int i;
    f32 apart_x, apart_z;
    V4 place;
    int best_groups[6][ACTIVITIES];
    u32 x, z, here_x, here_z;
    u32 round;
    int places, cells_done;
    Handle *sound;
    if (sda_m6cbd != 0 && grid->enabled != 0) {
    cells_done = 0;
    places = grid->nodes;
    here_x = (u32)(int)(320.0f + pos[0]) >> 4;
    here_z = (u32)(int)(320.0f + pos[2]) >> 4;

    /* a new window, with the listener in the middle */
    if (grid->restart) {
        x = grid->next_x = grid->min_x = here_x - (grid->width - grid->half_width);
        z = grid->next_z = grid->min_z = here_z - (grid->height - grid->half_height);
        grid->max_x = here_x + (grid->width - grid->half_width);
        grid->max_z = here_z + (grid->height - grid->half_height);
        memset(grid->group, 0, 0x20d0);
        grid->restart = 0;
    } else {
        x = grid->next_x;
        z = grid->next_z;
    }

    /* the window is done: what is there to hear */
    if (grid->complete) {
        grid->restart = 1;
        memset(best_groups, -1, 0x78);
        {
        Source *source;
        int k;
        u32 j;
        int place;
        int p;
        int i;
        source = grid->source[0];
        for (j = 0; j < ACTIVITIES; j++) {
            for (k = 0; k < places; k++) {
                source->f.used = 0;
                source++;
            }
        }

        /* the event of each group, by the kind that is in the majority, and the best groups of each activity */
        for (i = 0; i < GROUPS; i++) {
            for (j = 0; j < ACTIVITIES; j++) {
                Group *group = &grid->group[i][j];
                if (group->f.used && group->count >= grid->small_threshold) {
                    u32 skeletons = group->skeletons;
                    int event = GROUP_MARCHING_SMALL;
                    u8 size = SMALL_GROUP;
                    u32 barbarians = group->barbarians;
                    u32 humans = group->humans;
                    u32 undead = group->undead;

                    if (undead > skeletons && undead > humans) {
                        switch (j) {
                        case MARCHING: event = GROUP_UNDEAD_MARCHING_SMALL; break;
                        case CHARGING: event = GROUP_UNDEAD_CHARGING_SMALL; break;
                        case FIGHTING: event = GROUP_UNDEAD_FIGHTING_SMALL; break;
                        case TAUNTING: event = GROUP_UNDEAD_TAUNTING_SMALL; break;
                        }
                    } else if (skeletons > humans && skeletons > undead) {
                        switch (j) {
                        case MARCHING:
                        default: event = GROUP_SKELETON_MARCHING_SMALL; break;
                        case CHARGING: event = GROUP_SKELETON_CHARGING_SMALL; break;
                        case FIGHTING: event = GROUP_SKELETON_FIGHTING_SMALL; break;
                        case TAUNTING: event = GROUP_UNDEAD_TAUNTING_SMALL; break;
                        }
                    } else {
                        switch (j) {
                        case MARCHING: event = GROUP_MARCHING_SMALL; break;
                        case CHARGING: event = GROUP_CHARGING_SMALL; break;
                        case FIGHTING: event = GROUP_FIGHTING_SMALL; break;
                        case PANICKING: event = GROUP_PANICING_SMALL; break;
                        case TAUNTING:
                            if (undead + skeletons > barbarians && undead + skeletons > humans) event = GROUP_UNDEAD_TAUNTING_SMALL;
                            else if (barbarians > undead && barbarians > humans) event = GROUP_BARBARIAN_TAUNTING_SMALL;
                            else event = GROUP_HUMAN_TAUNTING_SMALL;
                            break;
                        }
                    }
                    if (group->count >= grid->medium_threshold) {
                        size = MEDIUM_GROUP;
                        event++;
                    }
                    group->priority = grid->event_priority[event - GROUP_FIGHTING_SMALL];
                    group->event = event;
                    group->size = size;
                    place = -1;
                    for (p = 0; p < places; p++) {
                        int other = best_groups[p][j];
                        if (other == -1) {
                            place = p;
                            break;
                        }
                        if (group->priority > grid->group[other][j].priority) place = p;
                    }
                    if (place >= 0) best_groups[place][j] = i;
                }
            }
        }
        }

        /* give them their sources */
        for (round = SAME_CELL; round < SEARCH_ROUNDS; round++) {
            for (i = 0; i < places; i++) {
                for (j = 0; j < ACTIVITIES; j++) {
                    int chosen = best_groups[i][j];
                    if (chosen != -1) {
                        group = &grid->group[chosen][j];
                        found = -1;
                        for (p = 0; p < places; p++) {
                            source = &grid->source[p][j];
                            sound = &grid->sound[p][j];
                            if (!source->f.used) {
                                switch (round) {
                                case SAME_CELL: {
                                    u8 same_cell = 0;
                                    if (source->grid_x == group->grid_x && source->grid_z == group->grid_z) same_cell = 1;
                                    if (same_cell) found = p;
                                    break;
                                }
                                case NEXT_CELL:
                                    apart_x = source->grid_x - group->grid_x;
                                    if (fabsf_ptr(&apart_x) <= 1.0f) {
                                        apart_z = source->grid_z - group->grid_z;
                                        if (fabsf_ptr(&apart_z) <= 1.0f && source->time_left == 0) found = p;
                                    }
                                    break;
                                case ANY_FREE:
                                    if (source->time_left == 0) found = p;
                                    break;
                                }
                                if (found >= 0) {
                                    if (round == SAME_CELL) {
                                        source->f.b6 = 0;
                                        source->x = group->x;
                                        source->y = group->y;
                                        source->z = group->z;
                                        source->w = group->w;
                                        if (source->time_left == 0) {
                                            source->event = group->event;
                                            source->time_left = grid->duration;
                                        }
                                        source->priority = group->priority;
                                        source->grid_x = group->grid_x;
                                        source->grid_z = group->grid_z;
                                        source->f.used = 1;
                                    } else {
                                        f32 dx = source->x - group->x;
                                        f32 dy = source->y - group->y;
                                        f32 dz = source->z - group->z;
                                        if (dx * dx + dy * dy + dz * dz < grid->merge_distance_sq || sound->channel == 0) {
                                            source->f.b6 = 0;
                                            source->x = group->x;
                                            source->y = group->y;
                                            source->z = group->z;
                                            source->w = group->w;
                                            source->size = group->size;
                                            source->event = group->event;
                                            source->priority = group->priority;
                                            source->grid_x = group->grid_x;
                                            source->grid_z = group->grid_z;
                                            source->time_left = grid->duration;
                                            source->f.used = 1;
                                        } else {
                                            source->f.b6 = 1;
                                            source->f.used = 0;
                                        }
                                    }
                                    best_groups[i][j] = -1;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        }
        {
        Source *source;
        u32 j;
        int k;
        source = grid->source[0];
        for (j = 0; j < ACTIVITIES; j++) {
            for (k = 0; k < places; k++) {
                if (!source->f.used && source->time_left != 0) source->f.used = 1;
                source++;
            }
        }
        }
    }

    /* go on with the window */
    if (grid->complete == 0) {
        while (cells_done != grid->cells_per_update) {
                if (x < LEVEL_CELLS && z < LEVEL_CELLS) {
                    u32 side;
                    u32 cell_x;
                    GridCell *cell;
                    u32 cell_z;
                    u32 seen;
                    Character *character;
                    cell_x = x - grid->min_x;
                    cell_z = z - grid->min_z;
                    cell = &grid->cell[cell_x][cell_z];
                    seen = 0;
                    ResetCell(cell, x, z);
                    character = sda_m7538->cell[x][z].head;
                    while (character) {
                        if (!character->flags233.b3) {
                            int type = character->char_type;
                            u8 skeleton = 0, undead = 0, barbarian = 0;
                            switch (type) {
                            case CT_PRISONER_MAN: case CT_PRISONER_WOMAN: case CT_CIVILIAN_MAN: case CT_CIVILIAN_WOMAN: case CT_CIV_MAN_ATHENIAN: case CT_CIV_WOMAN_ATHENIAN:
                                if (character->anim.clip_id == ANIM_RUN_SCARED) {
                                    cell->count[PANICKING] += 1.0f;
                                    cell->found[PANICKING] = 1;
                                    cell->sum[PANICKING].x = cell->sum[PANICKING].x + character->pos.x;
                                    cell->sum[PANICKING].y = cell->sum[PANICKING].y + character->pos.y;
                                    cell->sum[PANICKING].z = cell->sum[PANICKING].z + character->pos.z;
                                    cell->humans[PANICKING]++;
                                }
                                break;
                            default: {
                                CombatManager *manager;
                                int clip;
                                switch (type) {
                                case CT_SKELETON_WARRIOR: case CT_SKELETON_ARCHER: skeleton = 1; break;
                                case CT_ROMAN_ZOMBIE_WARRIOR: undead = 1; break;
                                case CT_BARBARIAN_WARRIOR: case CT_BARBARIAN_AXE_THROWER: case CT_BARBARIAN_BERSERKER: case CT_BARBARIAN_WARRIOR_VER_B: case CT_BARBARIAN_WARRIOR_VER_C: barbarian = 1; break;
                                }
                                manager = character->combat_mgr;
                                if (manager != 0 && manager->melee_flag == MELEE_ATTACKER) {
                                    void *target;
                                    TargetModule *navigator = manager->navigator;
                                    if (navigator->order_flags.b3) {
                                        if (navigator->wantedId) {
                                            EntityCalls *wanted = EntityManager_get_entity_mapped(D_8035b330, navigator->wantedId);
                                            target = wanted->GetCharacter();
                                        } else {
                                            target = 0;
                                        }
                                    } else {
                                        target = navigator->target;
                                    }
                                    if (target != sda_m7708) {
                                        cell->count[FIGHTING] += 1.0f;
                                        cell->found[FIGHTING] = 1;
                                        cell->sum[FIGHTING].x = cell->sum[FIGHTING].x + character->pos.x;
                                        cell->sum[FIGHTING].y = cell->sum[FIGHTING].y + character->pos.y;
                                        cell->sum[FIGHTING].z = cell->sum[FIGHTING].z + character->pos.z;
                                        if (skeleton) cell->skeletons[FIGHTING]++;
                                        else if (undead) cell->undead[FIGHTING]++;
                                        else cell->humans[FIGHTING]++;
                                    }
                                }
                                clip = character->anim.clip_id;
                                if (clip >= ANIM_INTO_RUN && clip <= ANIM_RUN2) {
                                    cell->count[CHARGING] += 1.0f;
                                    cell->found[CHARGING] = 1;
                                    cell->sum[CHARGING].x = cell->sum[CHARGING].x + character->pos.x;
                                    cell->sum[CHARGING].y = cell->sum[CHARGING].y + character->pos.y;
                                    cell->sum[CHARGING].z = cell->sum[CHARGING].z + character->pos.z;
                                    if (skeleton) cell->skeletons[CHARGING]++;
                                    else if (undead) cell->undead[CHARGING]++;
                                    else cell->humans[CHARGING]++;
                                } else if (clip == ANIM_WALK) {
                                    cell->count[MARCHING] += 1.0f;
                                    cell->found[MARCHING] = 1;
                                    cell->sum[MARCHING].x = cell->sum[MARCHING].x + character->pos.x;
                                    cell->sum[MARCHING].y = cell->sum[MARCHING].y + character->pos.y;
                                    cell->sum[MARCHING].z = cell->sum[MARCHING].z + character->pos.z;
                                    if (skeleton) cell->skeletons[MARCHING]++;
                                    else if (undead) cell->undead[MARCHING]++;
                                    else cell->humans[MARCHING]++;
                                } else if ((clip >= ANIM_FIGHT_TAUNT_1 && clip <= ANIM_FIGHT_INTERVAL_6) || (clip >= ANIM_CELEBRATE_1 && clip <= ANIM_CELEBRATE_5)) {
                                    cell->count[TAUNTING] += 1.0f;
                                    cell->found[TAUNTING] = 1;
                                    cell->sum[TAUNTING].x = cell->sum[TAUNTING].x + character->pos.x;
                                    cell->sum[TAUNTING].y = cell->sum[TAUNTING].y + character->pos.y;
                                    cell->sum[TAUNTING].z = cell->sum[TAUNTING].z + character->pos.z;
                                    if (!barbarian && !undead && !skeleton) cell->humans[TAUNTING]++;
                                    else if (barbarian) cell->barbarians[TAUNTING]++;
                                    else if (undead) cell->undead[TAUNTING]++;
                                    else if (skeleton) cell->skeletons[TAUNTING]++;
                                }
                                break;
                            }
                            }
                        }
                        seen++;
                        character = character->link.next;
                        if (seen >= grid->max_characters) break;
                    }

                    /* the middle of those counted; join the group of a cell that was done before, or open a new one */
                    for (j = 0; j < ACTIVITIES; j++) {
                        if (cell->found[j]) {
                            f32 scale = 1.0f / cell->count[j];
                            cell->sum[j].x = cell->sum[j].x * scale;
                            cell->sum[j].y = cell->sum[j].y * scale;
                            cell->sum[j].z = cell->sum[j].z * scale;
                            for (side = 0; side < 4; side++) {
                                int other_x = (int)(grid->neighbour[side].x + (f32)cell_x);
                                int other_z = (int)(grid->neighbour[side].y + (f32)cell_z);
                                if (other_x > 0 && ((other_z < (int)cell_z && cell_z != 0) || other_z == (int)cell_z)) {
                                    if (grid->cell[other_x][other_z].found[j]) {
                                        f32 dx, dy, dz;
                                        dy = cell->sum[j].y - grid->cell[other_x][other_z].sum[j].y;
                                        dz = cell->sum[j].z - grid->cell[other_x][other_z].sum[j].z;
                                        dx = cell->sum[j].x - grid->cell[other_x][other_z].sum[j].x;
                                        if (dx * dx + dy * dy + dz * dz <= grid->merge_distance_sq) {
                                            if (cell->group[j] != NO_GROUP) {
                                                SoundGrid_MergeArea(cell, j, &grid->cell[other_x][other_z], grid);
                                            } else {
                                                NewGroup(grid, cell, j, &grid->cell[other_x][other_z]);
                                            }
                                        }
                                    }
                                }
                            }
                            if (cell->group[j] == NO_GROUP) {
                                NewGroup(grid, cell, j, 0);
                            }
                        }
                    }
                }
                z++;
                cells_done++;
                if (z > grid->max_z) {
                    x++;
                    z = grid->min_z;
                    if (x > grid->max_x) {
                        grid->complete = 1;
                        break;
                    }
                }
        }
        grid->next_x = x;
        grid->next_z = z;
    } else {
        grid->complete = 0;
    }

    /* the sounds: one step towards the wanted volume */
    {
        Source *source;
        u32 j;
        int i;
        Handle *sound;
        Handle *old_sound;
        u32 *playing;
        source = grid->source[0];
        sound = grid->sound[0];
        old_sound = grid->fading[0];
        playing = grid->playing;
        for (i = 0; i < places; i++) {
            for (j = 0; j < ACTIVITIES; j++) {
                place.x = source->x;
                place.y = source->y;
                place.z = source->z;
                place.w = source->w;
                source->time_left = (source->time_left - 1 <= 0) ? 0 : --source->time_left;
                if (source->f.used) {
                    if (!IsPlaying(sound)) {
                        StartSound(sound, source, &place, playing);
                    } else if (source->event != *playing) {
                        if (!IsPlaying(old_sound)) {
                            if (IsPlaying(sound)) {
                                old_sound->sample = sound->sample;
                                old_sound->def = sound->def;
                                old_sound->f8 = sound->f8;
                                old_sound->channel = sound->channel;
                                if (old_sound->channel) old_sound->channel->voice->owner = old_sound;
                                StartSound(sound, source, &place, playing);
                            }
                        }
                    }
                    if (sound->channel) {
                        SoundVoice *voice = sound->channel->voice;
                        f32 volume = voice->volume;
                        f32 full = sound->def->volume;
                        f32 next_volume = volume;
                        if (volume < full) {
                            next_volume = volume + full / grid->fade_in;
                            if (next_volume > full) next_volume = full;
                        } else if (volume > full) {
                            next_volume = volume - full / grid->fade_out;
                            if (next_volume < full) next_volume = full;
                        }
                        voice->volume = next_volume;
                        SoundVoice_ApplyLevel(voice);
                        FxHandle_update(sound, &place);
                    }
                    if (old_sound->channel) {
                        SoundVoice *voice = old_sound->channel->voice;
                        f32 next_volume = voice->volume - old_sound->def->volume / grid->fade_out;
                        if (next_volume > 0.0f) {
                            voice->volume = next_volume;
                            SoundVoice_ApplyLevel(voice);
                            FxHandle_update(old_sound, &place);
                        } else {
                            voice->volume = 0.0f;
                            SoundVoice_ApplyLevel(voice);
                            FxHandle_stop(old_sound);
                        }
                    }
                } else {
                    if (sound->channel) {
                        SoundVoice *voice = sound->channel->voice;
                        f32 next_volume = voice->volume - sound->def->volume / grid->fade_out;
                        if (next_volume <= 0.0f) {
                            voice->volume = 0.0f;
                            SoundVoice_ApplyLevel(voice);
                            FxHandle_stop(sound);
                            *playing = 0;
                            source->grid_x = source->grid_z = -10000.0f;
                            source->time_left = 0;
                        } else {
                            voice->volume = next_volume;
                            SoundVoice_ApplyLevel(voice);
                            FxHandle_update(sound, &place);
                        }
                    }
                    if (old_sound->channel) {
                        SoundVoice *voice = old_sound->channel->voice;
                        f32 next_volume = voice->volume - old_sound->def->volume / grid->fade_out;
                        if (next_volume <= 0.0f) {
                            voice->volume = 0.0f;
                            SoundVoice_ApplyLevel(voice);
                            FxHandle_stop(old_sound);
                            *playing = 0;
                        } else {
                            voice->volume = next_volume;
                            SoundVoice_ApplyLevel(voice);
                            FxHandle_update(old_sound, &place);
                        }
                    }
                }
                source++;
                sound++;
                old_sound++;
                playing++;
            }
        }
    }
    }
}
