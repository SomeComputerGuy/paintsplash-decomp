#include "paintsplash.h"

static u32 call0274616CWithGlobals_02457F30()
{
    PAINTSPLASH_FUNC(0x02457F30, u32);
    return gabi::call<u32>(0x0274616C, 0x10133128u, 0xAu, 0x20u, 0x0245FA90u, 0u);
}

VERIFY(0x02457F30, call0274616CWithGlobals_02457F30);
