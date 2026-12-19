#include "paintsplash.h"
#include "g_globals.h"

static u32 getClampedClzBits_021864FC()
{
    PAINTSPLASH_FUNC(0x021864FC, u32);
    u32 level = g_100B5F60.get();
    level = gabi::load<u32>(level + 0x10u);
    level = gabi::load<u32>(level);
    u32 value = gabi::load<u32>(level + 8u) ^ 2u;
    u32 leadingZeros = value ? (u32)__builtin_clz(value) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x021864FC, getClampedClzBits_021864FC);
