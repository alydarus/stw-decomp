/* __ct__6ParserFv @ 8009a8b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Constructor of the object that 8009a8e4 destroys: 80066a4c runs it on the 0x2c bytes at +0x3f08 of its own object, the
   place 80069f20 clears with Parser::Clear (8009a95c). The three arrays (+0x14, +0x1c, +0x24) are set to empty first,
   then the five text blocks. The file name string of this unit is "particle_system_parser.cpp" (0x8031baa8). */
struct EntryArray {
    void *data;
    int count;
    EntryArray() : data(0), count(0) {}
};
struct PointerArray {
    void **data;
    int count;
    PointerArray() : data(0), count(0) {}
};
struct Parser {
    void *block[5];
    EntryArray entries;
    PointerArray effects, x24;
    Parser();
};
Parser::Parser() {
    block[0] = 0;
    block[1] = 0;
    block[2] = 0;
    block[3] = 0;
    block[4] = 0;
}
