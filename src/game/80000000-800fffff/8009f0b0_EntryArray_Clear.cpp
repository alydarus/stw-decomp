/* Clear__10EntryArrayFv @ 8009f0b0  EXACT with GC/2.7 -O4,s -str pool (clone of template t5.cpp @ 8003c878); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Frees the data and empties the array. The destructor 8009a8e4 expands ~EntryArray to a call of this function. */
extern "C" void Memory_Free(void *);    /* operator delete */
struct EntryArray {
    void *data;
    int count;
    void Clear();
};
void EntryArray::Clear() {
    if (data) Memory_Free(data);
    data = 0;
    count = 0;
}
