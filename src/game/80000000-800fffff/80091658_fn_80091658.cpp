/* fn_80091658 @ 80091658  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The 23 retail character_progression files supply 0..2; 8008ef44..8008f094 stores the eight slot settings. */
/* 800624f4..8006250c clears 0x52 pointers at table+0xc; 8008ed5c..7c clears nine source bytes; 800916cc/dc read both words. */
/* For each of the eight items: hide it; when the outfit has a part number for it, look up the item id in row i of the
 * 3-column table at 8031afd8 (column number-1, narrowed to u8: the DOL masks it with 0x3fc); id 0x52 means none, otherwise
 * the item gets the two words of entry id from Table_get_word on the table at +0x18 of 80359ce0 (declared returning the
 * entry pointer, ruling #14, as in 801bf6a0). Entry_800640a4 stride 0x54 (mulli in the loop's strength-reduced counter). No Xbox pair.
 * ItemList and Entry_800640a4: see 8009171c. 800808b8 takes its first two words as value and list. shown and loaded: 80091778
 * sets the first, 800918ac queues an item only when both are set. Outfit: 800910f0 passes the object it also hands to
 * 8008e920, whose 8008e95c reads the same bytes at +0x100 as the number of each part. */
typedef unsigned char u8;

struct Model { int value, list; };
struct ModelTable { char p0[0xc]; Model *entries[0x52]; };
struct Obj_80359ce0 { char p0[0x18]; ModelTable table; };
extern Obj_80359ce0 D_80359ce0;
extern "C" Model *Table_get_word(ModelTable *t, int i);

extern int D_8031afd8[8][3];

struct Outfit {
    char path[0x100];
    u8 part_numbers[9];
};

struct Entry_800640a4 {
    Model model;
    char p8[8];
    u8 x10;
    char p11[0x54 - 0x11];
};

struct ItemList {
    char p0[8];
    Entry_800640a4 items[8];
    u8 shown[8];
    u8 loaded[8];
};

extern "C" void fn_80091658(ItemList *list, const Outfit *outfit)
{
    for (int i = 0; i < 8; i++) {
        u8 number = outfit->part_numbers[i];
        list->shown[i] = 0;
        if (number) {
            int id = D_8031afd8[i][(u8)(number - 1)];
            if (id != 0x52) {
                list->items[i].model = *Table_get_word(&D_80359ce0.table, id);
                list->items[i].x10 = 1;
                list->loaded[i] = 1;
            } else {
                list->loaded[i] = 0;
            }
        }
    }
}
