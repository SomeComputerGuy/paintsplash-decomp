#include "paintsplash.h"

static u32 singleBitMask_0225CCD0(u32 index)
{
    PAINTSPLASH_FUNC(0x0225CCD0, u32, index);
    return (index & 0x20) ? 0 : (1u << (index & 31));
}

VERIFY(0x0225CCD0, singleBitMask_0225CCD0);
