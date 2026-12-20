/* 8029ebb4 EXACT GC/1.2.5n -O4,p -inline auto -use_lmw_stmw on -str reuse,readonly -common off - worker CH (s) func cbForPrepareStreamAsync from dvdfs_psa.c */
#include "refs/pikmin2/include/types.h"
#include "refs/pikmin2/include/Dolphin/dvd.h"
#include "refs/pikmin2/include/Dolphin/os.h"

#ifndef offsetof
#define offsetof(type, memb) ((u32) & ((type*)0)->memb)
#endif

/* cbForPrepareStreamAsync: an UNUSED stub in pikmin2 dvdfs.c; the DOL (8029ebb4, right after DVDPrepareStreamAsync) has the
   same body as cbForReadAsync (tp/dolsdk dvdfs.c). Kept non-static so the lone function is emitted. */
void cbForPrepareStreamAsync(s32 result, DVDCommandBlock* block)
{
	DVDFileInfo* fileInfo;

	fileInfo = (DVDFileInfo*)((char*)block - offsetof(DVDFileInfo, cBlock));
	if (fileInfo->callback) {
		(fileInfo->callback)(result, fileInfo);
	}
}
