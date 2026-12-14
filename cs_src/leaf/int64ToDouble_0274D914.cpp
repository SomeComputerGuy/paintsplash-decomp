#include "paintsplash.h"

static f64 int64ToDouble_0274D914(u32 valueHigh, u32 valueLow)
{
    PAINTSPLASH_FUNC(0x0274D914, f64, valueHigh, valueLow);
    u32 signMask = (u32)((s32)valueHigh >> 31);
    u32 magnitudeLow = (valueLow ^ signMask) - signMask;
    u32 leadingZeros = magnitudeLow != 0u ? (u32)__builtin_clz(magnitudeLow) : 32u;
    u32 rotatedCount = ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
    u32 magnitudeHigh = (valueHigh ^ signMask) + (signMask & rotatedCount);
    return gabi::tail_ptr<f64>(0x0274D87C, magnitudeHigh, magnitudeLow, signMask != 0u ? 0x80000000u : 0u);
}

VERIFY(0x0274D914, int64ToDouble_0274D914);
