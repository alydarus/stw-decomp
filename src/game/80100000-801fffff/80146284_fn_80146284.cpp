/* fn_80146284 @ 80146284  EXACT GC/2.7 -O4,s -str pool - worker AN (in-TU defined data anchor) */
/* a list of 32-byte items: fn_801462ec looks up the index of an item, fn_80146550 (nq_list_push_item) fills it */
struct Item80146284 {
    char x0[32];
};
struct List80146284 {
    Item80146284 *items;
    unsigned int x4;
};
extern "C" void *fn_801462ec(List80146284 *, int, int *, int);
extern "C" void *fn_80146550(Item80146284 *, int, int);
extern "C" void fn_80146284(List80146284 *list, int arg1, int arg2, int key) {
    int index;
    if (list->x4 != 0) {
        fn_801462ec(list, key, &index, key);
        Item80146284 *item = &list->items[index];
        if (item != 0) {
            fn_80146550(item, arg1, arg2);
        }
    }
}
