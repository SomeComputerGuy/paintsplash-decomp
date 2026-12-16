#include "paintsplash.h"

static void releaseResolvedPair0261CADC()
{
    PAINTSPLASH_FUNC(0x0261CADC, void);
    u32 first = gabi::call<u32>(0x02611510);
    u32 firstValue = gabi::load<u32>(first + 0x58u);
    gabi::call<u32>(0x0242D4E8, firstValue);
    u32 second = gabi::call<u32>(0x02611510);
    u32 secondValue = gabi::load<u32>(second + 0x58u);
    gabi::call<void>(0x0242D80C, secondValue, 0u);
}

VERIFY(0x0261CADC, releaseResolvedPair0261CADC);
