#include "paintsplash.h"
#include <cstring>

struct ReportArguments0274F254 {
    be<u8> mIntegerIndex;
    be<u8> mFloatIndex;
    u8 mPadding[2];
    be<u32> mOverflow;
    be<u32> mSavedRegisters;
};

struct ReportSave0274F254 {
    ReportArguments0274F254 mArguments;
    u8 mPadding[4];
    be<u32> mIntegers[8];
    be<u32> mFloatWords[16];
};

PAINTSPLASH_OFFSET(ReportSave0274F254, mArguments, 0x0);
PAINTSPLASH_OFFSET(ReportSave0274F254, mIntegers, 0x10);
PAINTSPLASH_OFFSET(ReportSave0274F254, mFloatWords, 0x30);

static void printReport0274F254(u32 format, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8, u32 arg9, u32 arg10)
{
    PAINTSPLASH_FUNC(0x0274F254, void, format, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    u32 entry = gabi::cpu->r[1];
    gabi::NativeFrame<120> frame;
    ReportSave0274F254* save = gabi::at<ReportSave0274F254>(frame + 8);
    save->mIntegers[0] = format, save->mIntegers[1] = arg4, save->mIntegers[2] = arg5, save->mIntegers[3] = arg6,
    save->mIntegers[4] = arg7, save->mIntegers[5] = arg8, save->mIntegers[6] = arg9, save->mIntegers[7] = arg10;
    if (gabi::cpu->cr[6] != 0) {
        u64 bits;
        memcpy(&bits, &gabi::cpu->f[1].ps0, 8), save->mFloatWords[0] = (u32)(bits >> 32), save->mFloatWords[1] = (u32)bits,
        memcpy(&bits, &gabi::cpu->f[2].ps0, 8), save->mFloatWords[2] = (u32)(bits >> 32), save->mFloatWords[3] = (u32)bits,
        memcpy(&bits, &gabi::cpu->f[3].ps0, 8), save->mFloatWords[4] = (u32)(bits >> 32), save->mFloatWords[5] = (u32)bits,
        memcpy(&bits, &gabi::cpu->f[4].ps0, 8), save->mFloatWords[6] = (u32)(bits >> 32), save->mFloatWords[7] = (u32)bits,
        memcpy(&bits, &gabi::cpu->f[5].ps0, 8), save->mFloatWords[8] = (u32)(bits >> 32), save->mFloatWords[9] = (u32)bits,
        memcpy(&bits, &gabi::cpu->f[6].ps0, 8), save->mFloatWords[10] = (u32)(bits >> 32), save->mFloatWords[11] = (u32)bits,
        memcpy(&bits, &gabi::cpu->f[7].ps0, 8), save->mFloatWords[12] = (u32)(bits >> 32), save->mFloatWords[13] = (u32)bits,
        memcpy(&bits, &gabi::cpu->f[8].ps0, 8), save->mFloatWords[14] = (u32)(bits >> 32), save->mFloatWords[15] = (u32)bits;
    }
    save->mArguments.mSavedRegisters = gabi::ea(save->mIntegers), save->mArguments.mOverflow = entry + 8,
    save->mArguments.mFloatIndex = 0, save->mArguments.mIntegerIndex = 1;
    gabi::call<void>(0xC00047B8, format, gabi::ea(&save->mArguments));
}

VERIFY(0x0274F254, printReport0274F254);
