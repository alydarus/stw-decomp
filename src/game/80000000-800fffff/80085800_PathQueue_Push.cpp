/* PathQueue_Push @ 80085800  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; Xbox partner 0x62e50); polished by gama20000 (AI-generated: Gemini Carbon, GPT-6.3 Astra)
   Evidence: unit string pool at 0x802f3be0 opens with the 18 shared pixel-format strings followed at +0x172 (0x802f3d52) by "\nPRIORITY_QUEUE is full.\n\n".
   Link fields follow 80084eb0 and its call through 8008538c. The shared format table also survives at 80325728.
   AI-generated. Pushes an entry onto a fixed binary min-heap (700 entries, 1-based, count at +0) keyed by the float.
   Xbox partner 0x62e50: count == 700 prints a message and returns false; count++, then sift up while
   parent.cost > e->cost (the key is read from the new entry, the parent copied down as a struct), then
   heap[i] = *e (two dwords) and returns true.
   Grey calls: the capacity test is a const member, so the count is read again for the increment (the DOL loads it
   at 80085834 after the test at 8008580c; a plain compare reuses the value). The entries are an Arr<Link, N> with an
   unsigned operator[] (same shape as 8017bdf8 / 8022f000): the DOL forms the element as add base, i*8 and keeps the
   parent pointer from the loop test for the copy. The same heap layout is indexed at 800855c0..c8 and 80085794..9c. */
typedef short s16;
typedef unsigned int u32;
typedef float f32;
static const char *const pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
struct Link { s16 from, to; f32 cost; };
template <class T, int N> struct Arr { T m[N]; T &operator[](unsigned int i) { return m[i]; } };
struct PriorityQueue {
    u32 count;
    Arr<Link, 701> entries;
    bool full() const { return count == 700; }
};
extern "C" void Debug_Printf(const char *, ...);
extern "C" bool PathQueue_Push(PriorityQueue *q, const Link *e);
bool PathQueue_Push(PriorityQueue *q, const Link *e)
{
    if (q->full()) {
        Debug_Printf("\nPRIORITY_QUEUE is full.\n\n");
        return false;
    }
    q->count++;
    u32 i = q->count;
    Link *p;
    while ((p = &q->entries[i >> 1])->cost > e->cost) {
        q->entries[i] = *p;
        i >>= 1;
    }
    q->entries[i] = *e;
    return true;
}
