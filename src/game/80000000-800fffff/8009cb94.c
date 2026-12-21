/* fn_8009cb94 @ 8009cb94  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009cb94; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Index of a name in the array that Parser::Get (8009cb84) reads, compared without case (stricmp); 0 when it is not there. */
typedef unsigned short u16;
extern int stricmp(const char *, const char *);    /* 0x802d2188 */
struct PointerArray {
    char **data;
    int count;
};
struct Parser {
    char p0[0x1c];
    struct PointerArray effects;    /* the words of effect_list.txt, filled by 8009c940 */
};
int fn_8009cb94(struct Parser *p, const char *name) {
    int i;
    for (i = 0; (u16)i < (u16)p->effects.count; i++) {
        if (stricmp(name, p->effects.data[(u16)i]) == 0) return i;
    }
    return 0;
}
