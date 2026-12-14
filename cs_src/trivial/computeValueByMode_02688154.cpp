#include "paintsplash.h"
#include <algorithm>

static u32 computeValueByMode_02688154(u32 firstValue, u32 secondValue, u32 mode)
{
    PAINTSPLASH_FUNC(0x02688154, u32, firstValue, secondValue, mode);
    if ((s32)mode != 0) {
        return secondValue;
    }
    if ((s32)firstValue < 0) {
        s64 secondSigned = (s32)secondValue, negatedSigned = (s32)(0u - firstValue);
        return (u32)(2 * secondSigned + std::min(secondSigned, negatedSigned));
    }
    s64 secondSigned = (s32)secondValue, difference = secondSigned - (s32)firstValue;
    return (u32)(secondSigned + std::max((s64)0, difference));
}

VERIFY(0x02688154, computeValueByMode_02688154);
