/* ent_key_to_anim_slot @ 8003cbf0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N2 hand)  */
typedef short s16;
typedef struct E { s16 slot; s16 pad; unsigned key; } E;
typedef struct Tab { E e[140]; } Tab;
extern Tab D_802E0060;
int fn_8003cbf0(unsigned key) {
    Tab loc;
    int i;
    int r;
    loc = D_802E0060;
    r = 0;
    for (i = 0; i < 140; i++) {
        if (key == loc.e[i].key) {
            r = loc.e[i].slot;
            break;
        }
    }
    return r;
}
