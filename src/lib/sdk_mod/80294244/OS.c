/* 80294244 EXACT GC/1.2.5n -align powerpc -enum int -Cpp_exceptions off -w off -nosyspath -RTTI off -fp_contract on -multibyte -DVERSION_GPVE01 -O4,p -inline auto -use_lmw_stmw on -str reuse -common off -i rebuild/src/match/FP/gx1t/sdkinc -i refs/tp/libs/dolphin/include -i refs/tp/libs/dolphin/include/dolphin -i refs/tp/libs/dolphin/src/os -i refs/tp/libs/dolphin/src -i refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include -i refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/PPC_EABI/Include -i refs/tp/libs/PowerPC_EABI_Support/Runtime/Inc -i refs/tp/libs/PowerPC_EABI_Support -i refs/dolsdk2001/include -i rebuild/src/sdk/_stubs - worker FP func OSInit */
/* OS.c of the Dolphin SDK (Nov 10 2004) as one file: 802940b8 __OSFPRInit .. 80294b58 OSRegisterVersion, 14 functions.
   The bodies in assembly are those of the pikmin2 copy. They belong here: this compiler leaves its peephole pass off
   after the first of them, which is why OSInit alone needed an option for that. */
#include "match/FP/gx1t/sdkinc/ctx.h"
#define SDK_REVISION 2
#include "refs/tp/libs/dolphin/include/dolphin/dolphin.h"
#include "refs/tp/libs/dolphin/include/dolphin/exi.h"
#include "refs/tp/libs/dolphin/include/dolphin/os.h"
#include "refs/tp/libs/dolphin/include/dolphin/si.h"
#include "refs/tp/libs/dolphin/include/dolphin/db.h"

#include "refs/tp/libs/dolphin/src/os/__os.h"

#define NOP 0x60000000

// external functions
extern void EnableMetroTRKInterrupts(void);
extern void __OSInitMemoryProtection(void);

#define DB_EXCEPTIONRET_OFFSET 0xC
#define DB_EXCEPTIONDEST_OFFSET 0x8
#define OS_CURRENTCONTEXT_PADDR 0x00C0
#define OS_EXCEPTIONTABLE_ADDR 0x3000
#define OS_DBJUMPPOINT_ADDR 0x60

#if SDK_REVISION < 1
#define BUILD_DATE  "Apr  5 2004"
#define DBUILD_TIME "03:55:13"
#define RBUILD_TIME "04:13:58"
#elif SDK_REVISION < 2
#define BUILD_DATE  "May 21 2004"
#define DBUILD_TIME "09:15:32"
#define RBUILD_TIME "09:28:09"
#else
#define BUILD_DATE  "Nov 10 2004"
#define DBUILD_TIME "06:08:19"
#define RBUILD_TIME "06:26:41"
#endif

#if DEBUG
const char* __OSVersion = "<< Dolphin SDK - OS\tdebug build: "BUILD_DATE" "DBUILD_TIME" (0x2301) >>";
#else
const char* __OSVersion = "<< Dolphin SDK - OS\trelease build: "BUILD_DATE" "RBUILD_TIME" (0x2301) >>";
#endif

static DVDDriveInfo DriveInfo;
static DVDCommandBlock DriveBlock;
OSExecParams __OSRebootParams;

extern u32 __DVDLongFileNameFlag;
extern u32 __PADSpec;

// defined in link script
extern u8 __ArenaLo[];
extern char _stack_addr[];
extern u8 __ArenaHi[];

static OSBootInfo* BootInfo;
/* the disk header information (bi2.bin); names as in OSBootInfo.h of the pikmin2 headers */
typedef struct BI2Debug {
    int debugMonSize;
    int simMemSize;
    u32 argOffset;      /* 0x8 */
    u32 debugFlag;      /* 0xc */
    int trackLocation;
    int trackSize;
    u32 countryCode;
    u8 p1c[8];
    u32 padSpec;        /* 0x24 */
} BI2Debug;

static u32* BI2DebugFlag;
static u32 BI2DebugFlagHolder;

OSTime __OSStartTime;
BOOL __OSInIPL;
void (**OSExceptionTable)(u8, OSContext*);
BOOL AreWeInitialized;
f32 ZeroPS[2];
f64 ZeroF;
BOOL __OSIsGcam;

// prototypes
static void __OSInitFPRs(void);
static void OSExceptionInit(void);

// dummy entry points to the OS Exception vector
void __OSEVStart(void);
void __OSEVEnd(void);
void __OSEVSetNumber(void);
void __OSExceptionVector(void);
void __DBVECTOR(void);
void __OSDBINTSTART(void);
void __OSDBINTEND(void);
void __OSDBJUMPSTART(void);
void __OSDBJUMPEND(void);

u32 __OSIsDebuggerPresent(void) {
    return *(u32*)OSPhysicalToCached(0x40);
}

/* clang-format off */
asm void __OSFPRInit(void)
{
	nofralloc

	mfmsr   r3
	ori     r3, r3, 0x2000
	mtmsr   r3

	mfspr   r3, 0x398
	rlwinm. r3, r3, 3, 31, 31
	beq     SkipPairedSingles

	lis     r3, ZeroPS@ha
	addi    r3, r3, ZeroPS@l
	psq_l   fp0, 0(r3), 0, 0
	ps_mr   fp1, fp0
	ps_mr   fp2, fp0
	ps_mr   fp3, fp0
	ps_mr   fp4, fp0
	ps_mr   fp5, fp0
	ps_mr   fp6, fp0
	ps_mr   fp7, fp0
	ps_mr   fp8, fp0
	ps_mr   fp9, fp0
	ps_mr   fp10, fp0
	ps_mr   fp11, fp0
	ps_mr   fp12, fp0
	ps_mr   fp13, fp0
	ps_mr   fp14, fp0
	ps_mr   fp15, fp0
	ps_mr   fp16, fp0
	ps_mr   fp17, fp0
	ps_mr   fp18, fp0
	ps_mr   fp19, fp0
	ps_mr   fp20, fp0
	ps_mr   fp21, fp0
	ps_mr   fp22, fp0
	ps_mr   fp23, fp0
	ps_mr   fp24, fp0
	ps_mr   fp25, fp0
	ps_mr   fp26, fp0
	ps_mr   fp27, fp0
	ps_mr   fp28, fp0
	ps_mr   fp29, fp0
	ps_mr   fp30, fp0
	ps_mr   fp31, fp0

SkipPairedSingles:
	lfd     fp0, ZeroF
	fmr     fp1, fp0
	fmr     fp2, fp0
	fmr     fp3, fp0
	fmr     fp4, fp0
	fmr     fp5, fp0
	fmr     fp6, fp0
	fmr     fp7, fp0
	fmr     fp8, fp0
	fmr     fp9, fp0
	fmr     fp10, fp0
	fmr     fp11, fp0
	fmr     fp12, fp0
	fmr     fp13, fp0
	fmr     fp14, fp0
	fmr     fp15, fp0
	fmr     fp16, fp0
	fmr     fp17, fp0
	fmr     fp18, fp0
	fmr     fp19, fp0
	fmr     fp20, fp0
	fmr     fp21, fp0
	fmr     fp22, fp0
	fmr     fp23, fp0
	fmr     fp24, fp0
	fmr     fp25, fp0
	fmr     fp26, fp0
	fmr     fp27, fp0
	fmr     fp28, fp0
	fmr     fp29, fp0
	fmr     fp30, fp0
	fmr     fp31, fp0

	mtfsf   0xFF, fp0

	blr
}

static void DisableWriteGatherPipe(void) {
    u32 hid2;

    hid2 = PPCMfhid2();
    hid2 &= ~0x40000000;
    PPCMthid2(hid2);
}

u32 OSGetConsoleType(void) {
    if (!BootInfo || BootInfo->consoleType == 0) {
        return OS_CONSOLE_ARTHUR;
    }
    return BootInfo->consoleType;
}

// needed for assert
#undef NULL
#define NULL 0

static void ClearArena(void) {
    if (!((OSGetResetCode() & 0x80000000) ? TRUE : FALSE)) {
        memset(OSGetArenaLo(), 0, (u32)OSGetArenaHi() - (u32)OSGetArenaLo());
        return;
    }

    if (*(u32*)&__OSRebootParams.regionStart == 0) {
        memset(OSGetArenaLo(), 0, (u32)OSGetArenaHi() - (u32)OSGetArenaLo());
        return;
    }

    ASSERTLINE(683, __OSRebootParams.regionEnd != NULL);

    if ((u32)OSGetArenaLo() < *(u32*)&__OSRebootParams.regionStart) {
        if ((u32)OSGetArenaHi() <= *(u32*)&__OSRebootParams.regionStart) {
            memset(OSGetArenaLo(), 0, (u32)OSGetArenaHi() - (u32)OSGetArenaLo());
            return;
        }

        memset(OSGetArenaLo(), 0, *(u32*)&__OSRebootParams.regionStart - (u32)OSGetArenaLo());

        if ((u32)OSGetArenaHi() > (u32)__OSRebootParams.regionEnd) {
            memset(__OSRebootParams.regionEnd, 0, (u32)OSGetArenaHi() - (u32)__OSRebootParams.regionEnd);
        }
    }
}

static void InquiryCallback(s32, DVDCommandBlock* block) {
    switch (block->state) {
    case 0:
        __OSDeviceCode = (u16)(0x8000 | DriveInfo.deviceCode);
        break;
    default:
        __OSDeviceCode = 1;
        break;
    }
}

void OSInit(void) {
    u32 consoleType;
    BI2Debug* bi2;

    if (AreWeInitialized == FALSE) {
        AreWeInitialized = TRUE;

        __OSStartTime = __OSGetSystemTime();
        OSDisableInterrupts();

        __OSGetExecParams(&__OSRebootParams);
        PPCMtmmcr0(0);
        PPCMtmmcr1(0);
        PPCMtpmc1(0);
        PPCMtpmc2(0);
        PPCMtpmc3(0);
        PPCMtpmc4(0);
        PPCDisableSpeculation();
        PPCSetFpNonIEEEMode();

        BootInfo = (OSBootInfo*)OSPhysicalToCached(0);
        BI2DebugFlag = 0;
        __DVDLongFileNameFlag = 0;

        bi2 = (BI2Debug*)(*(u32*)OSPhysicalToCached(0xF4));
        if (bi2) {
            BI2DebugFlag = &bi2->debugFlag;
            __PADSpec = bi2->padSpec;
            *(u8*)OSPhysicalToCached(0x30E8) = *BI2DebugFlag;
            *(u8*)OSPhysicalToCached(0x30E9) = __PADSpec;
        } else if (BootInfo->arenaHi) {
            BI2DebugFlagHolder = *(u8*)OSPhysicalToCached(0x30E8);
            BI2DebugFlag = &BI2DebugFlagHolder;
            __PADSpec = *(u8*)OSPhysicalToCached(0x30E9);
        }

        __DVDLongFileNameFlag = 1;

        OSSetArenaLo((!BootInfo->arenaLo) ? &__ArenaLo : BootInfo->arenaLo);
        if ((!BootInfo->arenaLo) && (BI2DebugFlag) && (*(u32*)BI2DebugFlag < 2)) {
            OSSetArenaLo((void*)(((u32)(char*)&_stack_addr + 0x1F) & 0xFFFFFFE0));
        }
        OSSetArenaHi((!BootInfo->arenaHi) ? &__ArenaHi : BootInfo->arenaHi);

        OSExceptionInit();
        __OSInitSystemCall();
        OSInitAlarm();
        __OSModuleInit();
        __OSInterruptInit();
        __OSSetInterruptHandler(0x16, &__OSResetSWInterruptHandler);
        __OSContextInit();
        __OSCacheInit();
        EXIInit();
        SIInit();
        __OSInitSram();
        __OSThreadInit();
        __OSInitAudioSystem();

        DisableWriteGatherPipe();

        if (!__OSInIPL) {
            __OSInitMemoryProtection();
        }

        OSReport("\nDolphin OS\n");
#if DEBUG
        OSReport("Kernel built : %s %s\n", BUILD_DATE, DBUILD_TIME);
#else
        OSReport("Kernel built : %s %s\n", BUILD_DATE, RBUILD_TIME);
#endif
        OSReport("Console Type : ");

        consoleType = OSGetConsoleType();
        switch (consoleType & 0xF0000000) {
        case OS_CONSOLE_RETAIL:
            OSReport("Retail %d\n", consoleType);
            break;
        case OS_CONSOLE_DEVELOPMENT:
        case OS_CONSOLE_TDEV:
            switch (consoleType & 0x0FFFFFFF) {
            case OS_CONSOLE_EMULATOR:
                OSReport("Mac Emulator\n");
                break;
            case OS_CONSOLE_PC_EMULATOR:
                OSReport("PC Emulator\n");
                break;
            case OS_CONSOLE_ARTHUR:
                OSReport("EPPC Arthur\n");
                break;
            case OS_CONSOLE_MINNOW:
                OSReport("EPPC Minnow\n");
                break;
            default:
                OSReport("Development HW%d (%08x)\n", (consoleType & 0xFFFFFFF) - 3, consoleType);
                break;
            }
            break;
        default:
            OSReport("%08x\n", consoleType);
            break;
        }

        OSReport("Memory %d MB\n", (u32)BootInfo->memorySize >> 0x14U);
        OSReport("Arena : 0x%x - 0x%x\n", OSGetArenaLo(), OSGetArenaHi());
        OSRegisterVersion(__OSVersion);

        // if location of debug flag exists, and flag is >= 2, enable MetroTRKInterrupts
        if (BI2DebugFlag && ((*BI2DebugFlag) >= 2)) {
            EnableMetroTRKInterrupts();
        }

        ClearArena();
        OSEnableInterrupts();

        if (!__OSInIPL) {
            DVDInit();

            if (__OSIsGcam) {
                __OSDeviceCode = 0x9000;
                return;
            }

            DCInvalidateRange(&DriveInfo, sizeof(DriveInfo));
            DVDInquiryAsync(&DriveBlock, &DriveInfo, InquiryCallback);
        }
    }
}

static u32 __OSExceptionLocations[] = {
    0x00000100, 0x00000200, 0x00000300, 0x00000400, 0x00000500, 0x00000600, 0x00000700, 0x00000800,
    0x00000900, 0x00000C00, 0x00000D00, 0x00000F00, 0x00001300, 0x00001400, 0x00001700,
};

#if DEBUG
char * __OSExceptionNames[17] = {
	"System reset",
	"MachineCheck",
	"DSI",
	"ISI",
	"External Int.",
	"Alignment",
	"Program",
	"FP Unavailable",
	"Decrementer",
	"System call",
	"Trace",
	"Perf mon",
	"IABR",
	"SMI",
	"Thermal Int.",
    "Protection error",
    "FP Exception",
};
#endif

static void OSExceptionInit(void) {
    __OSException exception;
    void* destAddr;
    
    // These two vars help us change the exception number embedded
    // in the exception handler code.
    u32* opCodeAddr;
    u32 oldOpCode;
    
    // Address range of the actual code to be copied.
    u8* handlerStart;
    u32 handlerSize;
    
    ASSERTMSGLINE(1063, ((u32)&__OSEVEnd - (u32)&__OSEVStart) <= 0x100, "OSExceptionInit(): too big exception vector code.");
      
    // Install the first level exception vector.
    opCodeAddr = (u32*)__OSEVSetNumber;
    oldOpCode = *opCodeAddr;
    handlerStart = (u8*)__OSEVStart;
    handlerSize = (u32)((u8*)__OSEVEnd - (u8*)__OSEVStart);
    
    // Install the DB integrator, only if we are the first OSInit to be run
    destAddr = (void*)OSPhysicalToCached(OS_DBJUMPPOINT_ADDR);
    if (*(u32*)destAddr == 0) // Lomem should be zero cleared only once by BS2
    {
        DBPrintf("Installing OSDBIntegrator\n");
        memcpy(destAddr, (void*)__OSDBINTSTART, (u32)__OSDBINTEND - (u32)__OSDBINTSTART);
        DCFlushRangeNoSync(destAddr, (u32)__OSDBINTEND - (u32)__OSDBINTSTART);
        __sync();
        ICInvalidateRange(destAddr, (u32)__OSDBINTEND - (u32)__OSDBINTSTART);
    }
    
    // Copy the right vector into the table
    for (exception = 0; exception < __OS_EXCEPTION_MAX; exception++) {
        if (BI2DebugFlag && (*BI2DebugFlag >= 2) && __DBIsExceptionMarked(exception)) {
            // this DBPrintf is suspicious.
            DBPrintf(">>> OSINIT: exception %d commandeered by TRK\n", exception);
            continue;
        }
        
        // Modify the copy of code in text before transferring
        // to the exception table.
        *opCodeAddr = oldOpCode | exception;
        
        // Modify opcodes at __DBVECTOR if necessary
        if (__DBIsExceptionMarked(exception)) {
            DBPrintf(">>> OSINIT: exception %d vectored to debugger\n", exception);
            memcpy((void*)__DBVECTOR, (void*)__OSDBJUMPSTART, (u32)__OSDBJUMPEND - (u32)__OSDBJUMPSTART);
        } else {
            // make sure the opcodes are still nop
            u32* ops = (u32*)__DBVECTOR;
            int cb;
            
            for (cb = 0; cb < (u32)__OSDBJUMPEND - (u32)__OSDBJUMPSTART; cb += sizeof(u32)) {
                *ops++ = NOP;
            }
        }
        
        // Install the modified handler.
        destAddr = (void*)OSPhysicalToCached(__OSExceptionLocations[(u32)exception]);
        memcpy(destAddr, handlerStart, handlerSize);
        DCFlushRangeNoSync(destAddr, handlerSize);
        __sync();
        ICInvalidateRange(destAddr, handlerSize);
    }
    // initialize pointer to exception table
    OSExceptionTable = (void*)OSPhysicalToCached(OS_EXCEPTIONTABLE_ADDR);
    
    // install default exception handlers
    for (exception = 0; exception < __OS_EXCEPTION_MAX; exception++) {
        __OSSetExceptionHandler(exception, OSDefaultExceptionHandler);
    }
    
    // restore the old opcode, so that we can re-start an application without
    // downloading the text segments
    *opCodeAddr = oldOpCode;
    
    DBPrintf("Exceptions initialized...\n");
}

asm static void __OSDBIntegrator(void) {
	nofralloc
entry __OSDBINTSTART
	li      r5, OS_DBINTERFACE_ADDR
	mflr    r3
	stw     r3, DB_EXCEPTIONRET_OFFSET(r5)
	lwz     r3, DB_EXCEPTIONDEST_OFFSET(r5)
	oris    r3, r3, OS_CACHED_REGION_PREFIX
	mtlr    r3
	li      r3, 0x30 // MSR_IR | MSR_DR     // turn on memory addressing
	mtmsr   r3
	blr
entry __OSDBINTEND
}

asm static void __OSDBJump(void) {
	nofralloc
entry __OSDBJUMPSTART
	bla     OS_DBJUMPPOINT_ADDR
entry __OSDBJUMPEND
}

__OSExceptionHandler __OSSetExceptionHandler(__OSException exception, __OSExceptionHandler handler) {
    __OSExceptionHandler oldHandler;
    
    ASSERTMSGLINE(1205, exception < __OS_EXCEPTION_MAX, "__OSSetExceptionHandler(): unknown exception."); 
    
    oldHandler = OSExceptionTable[exception];
    OSExceptionTable[exception] = handler;
    return oldHandler;
}

__OSExceptionHandler __OSGetExceptionHandler(__OSException exception) {
    ASSERTMSGLINE(1228, exception < __OS_EXCEPTION_MAX, "__OSGetExceptionHandler(): unknown exception.");
    return OSExceptionTable[exception];
}

asm static void OSExceptionVector(void)
{
	nofralloc

entry __OSEVStart
	// Save r4 into SPRG0
	mtsprg  0, r4

	// Load current context physical address into r4
	lwz     r4, OS_CURRENTCONTEXT_PADDR

	// Save r3 - r5 into the current context
	stw     r3, OS_CONTEXT_R3(r4)
	mfsprg  r3, 0
	stw     r3, OS_CONTEXT_R4(r4)
	stw     r5, OS_CONTEXT_R5(r4)

	lhz     r3, OS_CONTEXT_STATE(r4)
	ori     r3, r3, OS_CONTEXT_STATE_EXC
	sth     r3, OS_CONTEXT_STATE(r4)

	// Save misc registers
	mfcr    r3
	stw     r3, OS_CONTEXT_CR(r4)
	mflr    r3
	stw     r3, OS_CONTEXT_LR(r4)
	mfctr   r3
	stw     r3, OS_CONTEXT_CTR(r4)
	mfxer   r3
	stw     r3, OS_CONTEXT_XER(r4)
	mfsrr0  r3
	stw     r3, OS_CONTEXT_SRR0(r4)
	mfsrr1  r3
	stw     r3, OS_CONTEXT_SRR1(r4)
	mr      r5, r3

entry __DBVECTOR
	nop

	// Set SRR1[IR|DR] to turn on address
	// translation at the next RFI
	mfmsr   r3
	ori     r3, r3, 0x30
	mtsrr1  r3

	// This lets us change the exception number based on the
	// exception we're installing.
entry __OSEVSetNumber
	addi    r3, 0, 0x0000

	// Load current context virtual address into r4
	lwz     r4, 0xD4

	// Check non-recoverable interrupt
	rlwinm. r5, r5, 0, MSR_RI_BIT, MSR_RI_BIT
	bne     recoverable
	addis   r5, 0,  OSDefaultExceptionHandler@ha
	addi    r5, r5, OSDefaultExceptionHandler@l
	mtsrr0  r5
	rfi
	// NOT REACHED HERE

recoverable:
	// Locate exception handler.
	rlwinm  r5, r3, 2, 22, 29               // r5 contains exception*4
	lwz     r5, OS_EXCEPTIONTABLE_ADDR(r5)
	mtsrr0  r5

	// Final state
	// r3 - exception number
	// r4 - pointer to context
	// r5 - garbage
	// srr0 - exception handler
	// srr1 - address translation enabled, not yet recoverable

	rfi
	// NOT REACHED HERE
	// The handler will restore state

entry __OSEVEnd
	nop
}

void __OSUnhandledException(__OSException exception, OSContext* context, u32 dsisr, u32 dar);

asm void OSDefaultExceptionHandler(register __OSException exception, register OSContext* context)
{
	nofralloc
	OS_EXCEPTION_SAVE_GPRS(context)
	// Load DSISR and DAR
	mfdsisr r5
	mfdar   r6

	stwu    r1,-8(r1)
	b       __OSUnhandledException
	// NOT REACHED HERE
}

#ifdef __GEKKO__
void __OSPSInit(void);

#endif

void __OSPSInit(void)
{
	PPCMthid2(PPCMfhid2() | 0xA0000000);
	ICFlashInvalidate();
	__sync();
	asm {
		li      r3, 0
		mtspr   GQR0, r3
		mtspr   GQR1, r3
		mtspr   GQR2, r3
		mtspr   GQR3, r3
		mtspr   GQR4, r3
		mtspr   GQR5, r3
		mtspr   GQR6, r3
		mtspr   GQR7, r3
	}
}

u32 __OSGetDIConfig(void) {
    return (__DIRegs[9] & 0xFF);
}

void OSRegisterVersion(const char* id) {
    OSReport("%s\n", id);
}
