#include "paintsplash.h"

static u32 addIndexTimes12_0227921C(u32 baseAddress, u32 index)
{
    PAINTSPLASH_FUNC(0x0227921C, u32, baseAddress, index);
    return baseAddress + index * 12u;
}

VERIFY(0x0227921C, addIndexTimes12_0227921C);
