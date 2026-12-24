/* Run__16DeleteSaveActionFPvPv @ 800f28c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC "DELETE_SAVE" (802faafe) at 8010e54c calls 8011560c, whose 8011595c constructor installs 80323004 (destructor 800f7d3c, Run 800f28c0). */
struct Action {
    int x0, x4;
    Action *next;
    virtual ~Action();
    virtual void Run(void *a, void *b);
    void operator delete(void *);
};

extern "C" void GcMemoryCard_DeleteSave();

struct DeleteSaveAction : Action {
    virtual ~DeleteSaveAction();
    virtual void Run(void *a, void *b);
};

void DeleteSaveAction::Run(void *a, void *b) {
    GcMemoryCard_DeleteSave();
    Action::Run(a, b);
}
