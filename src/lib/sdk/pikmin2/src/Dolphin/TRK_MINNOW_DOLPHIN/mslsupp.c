/* matched in files of their own before, listed in this unit since:
   802c22b4 __TRK_write_console: polished by gama20000 (AI-generated: GPT-6.3 Astra)
   802c1f4c __open_file: polished by gama20000 (AI-generated: GPT-6.3 Astra)
   802c20c8 __write_file: polished by gama20000 (AI-generated: GPT-6.3 Astra)
   802c217c __read_file: polished by gama20000 (AI-generated: GPT-6.3 Astra)
   802c2370 __read_console: polished by gama20000 (AI-generated: GPT-6.3 Astra) */
#include "refs/pikmin2/include/PowerPC_EABI_Support/MetroTRK/trk.h"
/* as in MSL ansi_files.h, whose other declarations do not fit trk.h */
typedef struct _file_modes {
    unsigned int open_mode : 2;
    unsigned int io_mode : 3;
    unsigned int buffer_mode : 2;
    unsigned int file_kind : 3;
    unsigned int file_orientation : 2;
    unsigned int binary_io : 1;
} file_modes;

// forward declares
DSIOResult __read_file(u32 handle, u8* buffer, size_t* count, void* ref_con);
DSIOResult __write_file(u32 handle, u8* buffer, size_t* count, void* ref_con);
DSIOResult __close_file(u32 handle, u8* buffer, size_t* count, void* ref_con);
DSIOResult __access_file(u32 handle, u8* buffer, size_t* count, void* ref_con, MessageCommandID cmd);

/**
 * @note Address: 0x800C0B4C
 * @note Size: 0xBC
 */
DSIOResult __read_console(u32 handle, u8* buffer, size_t* count, void* ref_con)
{
	if (GetUseSerialIO() == 0) {
		return DS_IOError;
	}
	return __read_file(DS_Stdin, buffer, count, ref_con);
}

/**
 * @note Address: 0x800C0A90
 * @note Size: 0xBC
 */
DSIOResult __TRK_write_console(u32 handle, u8* buffer, size_t* count, void* ref_con)
{
	if (GetUseSerialIO() == 0) {
		return DS_IOError;
	}
	return __write_file(DS_Stdout, buffer, count, ref_con);
}

/**
 * @note Address: 0x800C0A0C
 * @note Size: 0x84
 */
DSIOResult __close_console(u32 handle, u8* buffer, size_t* count, void* ref_con)
{
	return __close_file(handle, buffer, count, ref_con);
}

/**
 * @note Address: N/A
 * @note Size: 0xB4
 */
DSIOResult __read_file(u32 handle, u8* buffer, size_t* count, void* ref_con)
{
	return __access_file(handle, buffer, count, ref_con, DSMSG_ReadFile);
}

/**
 * @note Address: N/A
 * @note Size: 0xB4
 */
DSIOResult __write_file(u32 handle, u8* buffer, size_t* count, void* ref_con)
{
	return __access_file(handle, buffer, count, ref_con, DSMSG_WriteFile);
}

/**
 * @note Address: N/A
 * @note Size: 0x17C
 */
int __open_file(const char *name, file_modes mode, int *handle) {
    unsigned char flags;
    int openMode, ioMode;
    unsigned binary;
    if (GetTRKConnected() == 0) return 1;
    ioMode = mode.io_mode;
    openMode = mode.open_mode;
    flags = 0;
    binary = mode.binary_io;
    switch (openMode) {
    case 0:
        flags |= 1;
        break;
    case 2:
        flags |= 2;
        break;
    case 1:
        flags |= 4;
        break;
    }
    switch (ioMode) {
    case 1:
        flags |= 1;
        break;
    case 2:
        flags |= 2;
        break;
    case 6:
        flags |= 4;
        break;
    case 3:
        flags |= 0x12;
        break;
    case 7:
        flags |= 7;
        break;
    }
    if (binary == 1) flags |= 8;
    switch ((u8)TRKOpenFile(0xd2, name, flags, handle)) {
    case 0:
        return 0;
    case 2:
        return 2;
    default:
        return 1;
    }
}

/**
 * @note Address: N/A
 * @note Size: 0x84
 */
DSIOResult __close_file(u32 handle, u8* buffer, size_t* count, void* ref_con)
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

/**
 * @note Address: N/A
 * @note Size: 0xDC
 */
void __position_file(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0xE0
 */
void convertFileMode(void)
{
	// UNUSED FUNCTION
}

/**
 * @note Address: N/A
 * @note Size: 0xC0
 */
DSIOResult __access_file(u32 handle, u8* buffer, size_t* count, void* ref_con, MessageCommandID cmd)
{
	size_t countTemp;
	u32 r0;

	if (GetTRKConnected() == DS_NoError) {
		return DS_IOError;
	}

	countTemp = *count;
	r0        = TRKAccessFile(cmd, handle, &countTemp, buffer);
	*count    = countTemp;

	switch ((u8)r0) {
	case DS_IONoError:
		return DS_IONoError;
	case DS_IOEOF:
		return DS_IOEOF;
	}

	return DS_IOError;
}

/**
 * @note Address: N/A
 * @note Size: 0x1D0
 */
void __open_temp_file(void)
{
	// UNUSED FUNCTION
}
