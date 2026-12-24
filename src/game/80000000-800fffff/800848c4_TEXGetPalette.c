/* TEXGetPalette @ 800848c4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated, original model not recorded; Claude Opus 5.5) */
/* SDK texPalette: fetch a palette from the display-object cache, else load it from DVD and register it.
 * The loader and the free callback are game routines: the call at GC 80084918 goes to LoadTexPalette, and the
 * callback at 80084638 (catalogue symbol TEXReleasePalette_80084638, signature table TEXReleasePalette_80084638) has its address formed at 800848cc/d4, kept in r31 from 800848e4 and
 * passed in r6 at 80084938, hence the typed local; passing the function directly gives 38 words, not 40.
 * Options: those of the neighbouring game functions 80084670 and 80084964 (the catalogue row has SDK options). */
#include "refs/tp/libs/dolphin/include/dolphin/charPipeline/fileCache.h"
#include "refs/tp/libs/dolphin/include/dolphin/charPipeline/texPalette.h"

extern void LoadTexPalette(TEXPalettePtr *pal, const char *name);
extern void TEXReleasePalette_80084638(TEXPalettePtr *pal);

void TEXGetPalette(TEXPalettePtr *pal, char *name)
{
    void (*freeFunc)(TEXPalettePtr *) = TEXReleasePalette_80084638;

    if (DOCacheInitialized)
    {
        *pal = (TEXPalettePtr)DSGetCacheObj(&DODisplayCache, name);
    }

    if (*pal == 0)
    {
        LoadTexPalette(pal, name);

        if (DOCacheInitialized)
        {
            DSAddCacheNode(&DODisplayCache, name, (Ptr)*pal, (Ptr)freeFunc);
            DSGetCacheObj(&DODisplayCache, name);
        }
    }
}
