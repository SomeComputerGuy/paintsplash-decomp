#include "paintsplash.h"

static u32 testSignBit_020FB6F0(void* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x020FB6F0, u32, self, arg);
    u32 value = gabi::call<u32>(0x020FB674, self, arg);
    return (value >> 31) & 1u;
}

VERIFY(0x020FB6F0, testSignBit_020FB6F0);
