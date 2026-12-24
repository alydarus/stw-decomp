/* 800f335c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScreen_PreloadMedia; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Script::Script calls here at 80107464. PLAY, SPEAK and STREAM select +0x520, +0x534 and +0x548 (8010e028/e0ac/e130). 8018383c takes a name and Effect **.
   PLAY_MPEG and STOP_MPEG use +0x55c. Only STOP_MPEG sets +0x92 (8010e388). MovieAction layout also appears at 800f32c4. */
struct Effect;
/* The four iterator types use the original pool numbers from the traversal below.
   Entries 1-3 share the sound layout. Entry 4 is the movie layout from 800f32c4. */
template <int N> struct Entry {
    char p0[0x10];
    char name[0x80];
    Effect *effects;
};
template <> struct Entry<4> {
    char p0[0x10];
    char name[0x80];
    unsigned char stay, wait, stop;
};

template <int N> struct It {
    char p[0x14];
    It(const It &);
    Entry<N> *operator*();
    void operator++();
    bool operator!=(const It &);
};
template <int N> struct C {
    char p[0x14];
    It<N> begin();
    It<N> end();
};

struct MenuScreen {
    char p0[0x520];
    C<3> play;
    C<2> speak;
    C<1> stream;
    C<4> movies;
};
struct Script {
    char p0[8];
    MenuScreen *screen;
};

extern "C" void Sound_BuildEffectList(char *, Effect **, unsigned int *);
extern "C" int fn_801aecac(char *);
extern "C" void fn_8015abc0();

extern "C" int MenuScreen_PreloadMedia(Script *script) {
    for (It<1> it = script->screen->stream.begin(); it != script->screen->stream.end(); ++it) {
        Entry<1> *action = *it;
        Sound_BuildEffectList(action->name, &action->effects, 0);
    }
    for (It<2> it = script->screen->speak.begin(); it != script->screen->speak.end(); ++it) {
        Entry<2> *action = *it;
        Sound_BuildEffectList(action->name, &action->effects, 0);
    }
    for (It<3> it = script->screen->play.begin(); it != script->screen->play.end(); ++it) {
        Entry<3> *action = *it;
        Sound_BuildEffectList(action->name, &action->effects, 0);
    }
    for (It<4> it = script->screen->movies.begin(); it != script->screen->movies.end(); ++it) {
        if (!(*it)->stop) {
            fn_801aecac((*it)->name);
        }
    }
    fn_8015abc0();
    return 1;
}
