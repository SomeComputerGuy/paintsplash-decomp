#include "paintsplash.h"

static u32 convertAndStore_02698A0C(u32 self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02698A0C, u32, self, arg4, arg5);
    u32 converted = gabi::call<u32>(0x02698810, self, arg5);
    return gabi::call<u32>(0x02698968, self, arg4, converted);
}

VERIFY(0x02698A0C, convertAndStore_02698A0C);
