/* FakeIntList_DestroyItems @ 800fe5b4  EXACT with GC/2.7 -O4,s -str pool (clone of template 800fe704_FakeBoolList_DestroyItems.cpp @ 800fe704); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800fe608 calls 800fe5b4 recursively. A void * would select a different overload.
 * The loop calls 800fe620 on 16-byte entries. See 800f5fe0 for the block layout. */
/* t1 @ 800fe704 EXACT GC/2.7 -O4,s -str pool (hand, smA.py) */
typedef unsigned char u8;
struct String {
    char *text;
    ~String();    /* 0x80007fb4 */
};
/* a number of the menu, vtable 0x8032322c */
struct FakeInt {
    String name;
    u8 value;
    int key;
    ~FakeInt();
    virtual void Set(u8 v);    /* 0x800f501c */
    void operator delete(void *);    /* 0x800f43c4 */
};

struct List {
    FakeInt *data;
    List *next;
    List *prev;
    unsigned room;
    unsigned count;
};

extern "C" void FakeIntList_DestroyItems(List *block) {
    while (block->count) {
        --block->count;
        block->data[block->count].~FakeInt();
    }
    if (block->next) {
        FakeIntList_DestroyItems(block->next);
    }
}
