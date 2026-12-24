/* TexturePageList_DestroyItems @ 800fdea0  EXACT with GC/2.7 -O4,s -str pool (clone of template 800fe704_FakeBoolList_DestroyItems.cpp @ 800fe704); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fdef4 calls 800fdea0 recursively. A void * would select a different overload.
 * The loop calls 800fdf0c on 16-byte entries. See 800f5fe0 for the block layout. */
/* t1 @ 800fe704 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
struct String {
    char *text;
    ~String();    /* 0x80007fb4 */
};
struct TexturePage {
    String name;
    String text;
    int x8[2];
    ~TexturePage();
    void operator delete(void *);    /* 0x800f43c4 */
};

struct List {
    TexturePage *data;
    List *next;
    List *prev;
    unsigned room;
    unsigned count;
};

extern "C" void TexturePageList_DestroyItems(List *block) {
    while (block->count) {
        --block->count;
        block->data[block->count].~TexturePage();
    }
    if (block->next) {
        TexturePageList_DestroyItems(block->next);
    }
}
