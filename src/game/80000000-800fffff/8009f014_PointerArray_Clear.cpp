/* Clear__12PointerArrayFv @ 8009f014  EXACT with GC/2.7 -O4,s -str pool (clone of template t5.cpp @ 8003c878); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Frees the data and empties the array. The destructor 8009a8e4 expands ~PointerArray to a call of this function. */
extern "C" void fn_80268d78(void *);    /* operator delete */
struct PointerArray {
    void *data;
    int count;
    void Clear();
};
void PointerArray::Clear() {
    if (data) fn_80268d78(data);
    data = 0;
    count = 0;
}
