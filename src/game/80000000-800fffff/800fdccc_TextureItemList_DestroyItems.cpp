/* TextureItemList_DestroyItems @ 800fdccc  EXACT with GC/2.7 -O4,s -str pool (clone of template 800fe704_FakeBoolList_DestroyItems.cpp @ 800fe704); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fdd20 calls 800fdccc recursively. A void * would select a different overload.
 * The loop calls 800fdd38 on 16-byte entries. See 800f5fe0 for the block layout. */
/* t1 @ 800fe704 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
struct String {
    char *text;
    ~String();    /* 0x80007fb4 */
};
struct Element_800fdd38 {
    String name;
    int x4[3];
    ~Element_800fdd38();
    void operator delete(void *);    /* 0x800f43c4 */
};

struct List {
    Element_800fdd38 *data;
    List *next;
    List *prev;
    unsigned room;
    unsigned count;
};

extern "C" void TextureItemList_DestroyItems(List *block) {
    while (block->count) {
        --block->count;
        block->data[block->count].~Element_800fdd38();
    }
    if (block->next) {
        TextureItemList_DestroyItems(block->next);
    }
}
