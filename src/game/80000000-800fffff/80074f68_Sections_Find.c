/* Sections_Find @ 80074f68  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   Finds a section by a case-insensitive name. Xbox 0xdc680 calls the string comparator at 0x11980.
   GC 0x80074f98 and 0x8006a2b4 both take the raw equality shortcut. On mismatch, they fold b
   before a, then compare folded a with folded b. Both character conversions feed that comparison.
   Xbox 0x11980 folds a before b. Both platforms subtract the original signed characters on exit. */
typedef unsigned char u8;

typedef struct Section {
    int x0;
    char name[32];
} Section;

typedef struct Sections {
    u8 pad0[0x50];
    Section *list[32];
    int count;
} Sections;

static inline u8 is_upper(const char *p)
{
    u8 r = 0;
    if (*p >= 'A' && *p <= 'Z')
        r = 1;
    return r;
}

static inline int lower(const char *p)
{
    return is_upper(p) ? *p + 0x20 : *p;
}

static inline int same_char(const char *a, const char *b)
{
    int cb = lower(b);
    int ca = lower(a);
    return ca == cb;
}

static inline int name_cmp(const char *a, const char *b)
{
    while (*a != 0 && (*a == *b || same_char(a, b))) {
        a++;
        b++;
    }
    return *b - *a;
}

Section *Sections_Find(Sections *s, const char *name)
{
    int i;
    for (i = 0; i < s->count; i++) {
        if (name_cmp(name, s->list[i]->name) == 0)
            return s->list[i];
    }
    return 0;
}
