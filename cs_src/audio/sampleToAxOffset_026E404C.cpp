#include "paintsplash.h"

static u32 sampleToAxOffset_026E404C(u32 sample, u32 format)
{
    PAINTSPLASH_FUNC(0x026E404C, u32, sample, format);
    if ((s32)format != 2) {
        return sample;
    }
    u32 product = (u32)(((u64)0x92492493u * (sample >> 1)) >> 32);
    u32 quotient = product >> 2;
    return ((((product << 2) | (product >> 30)) & 0xFFFFFFF0u) + (sample - quotient * 14u) + 2u);
}

VERIFY(0x026E404C, sampleToAxOffset_026E404C);
