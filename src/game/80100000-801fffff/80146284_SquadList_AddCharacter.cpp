/* SquadList_AddCharacter @ 80146284  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* a list of 32-byte items: SquadList_FindOrAdd looks up the index of an item, Squad_AddCharacter fills it */
struct Item80146284 {
    char x0[32];
};
struct List80146284 {
    Item80146284 *items;
    unsigned int x4;
};
extern "C" int SquadList_FindOrAdd(List80146284 *, int, int *);
extern "C" void Squad_AddCharacter(Item80146284 *, void *, int);
extern "C" void SquadList_AddCharacter(List80146284 *list, void *arg1, int arg2, int key) {
    int index;
    if (list->x4 != 0) {
        SquadList_FindOrAdd(list, key, &index);
        Item80146284 *item = &list->items[index];
        if (item != 0) {
            Squad_AddCharacter(item, arg1, arg2);
        }
    }
}
