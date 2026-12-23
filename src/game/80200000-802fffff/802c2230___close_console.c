/* __close_console @ 802c2230  EXACT GC/2.7 -O4,p -inline auto - alydarus (AI-generated: Claude Opus 5.6)
   Name: the file is laid out in reverse source order (802c2370 read console, 802c22b4 write console, this one,
   802c217c read file, 802c20c8 write file, 802c1f4c __open_file, 802c1ec8 __close_file), as in pikmin2 mslsupp.c. */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"

DSIOResult __close_console(u32 handle, u8* buffer, size_t* count, void* ref_con)
{
	u32 r0;

	if (GetTRKConnected() == DS_NoError) {
		return DS_IOError;
	}

	r0 = TRKCloseFile(DSMSG_CloseFile, handle);

	switch ((u8)r0) {
	case DS_IONoError:
		return DS_IONoError;
	case DS_IOEOF:
		return DS_IOEOF;
	}

	return DS_IOError;
}
