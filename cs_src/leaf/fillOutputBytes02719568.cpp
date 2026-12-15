#include "paintsplash.h"

static u32 clzRotatedValue02719568(u32 value)
{
    u32 xored = value ^ 0u;
    u32 leadingZeros = xored != 0u ? (u32)__builtin_clz(xored) : 32u;
    return ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
}

static u32 fillOutputBytes02719568(u32 context, u8* firstOut, u8* secondOut, u8* thirdOut)
{
    PAINTSPLASH_FUNC(0x02719568, u32, context, firstOut, secondOut, thirdOut);
    u32 first;
    u32 second;
    u32 third;
    u32 mask;
    first = gabi::call<u32>(0x02719528u, context, 1u), second = gabi::call<u32>(0x02719528u, context, 2u), third = gabi::call<u32>(0x02719528u, context, 3u), mask = gabi::load<u32>(context + 0x414u);
    if (firstOut == nullptr || secondOut == nullptr || thirdOut == nullptr) return 0xFF676984u;
    else if ((s32)mask >= 0) second = second != 0u ? clzRotatedValue02719568(mask ^ 2u) : second, first = first != 0u ? clzRotatedValue02719568(mask ^ 1u) : first, third = third != 0u ? clzRotatedValue02719568(mask ^ 3u) : third;
    gabi::store<u8>(gabi::ea(firstOut), (u8)first), gabi::store<u8>(gabi::ea(secondOut), (u8)second), gabi::store<u8>(gabi::ea(thirdOut), (u8)third);
    return 0u;
}

VERIFY(0x02719568, fillOutputBytes02719568);
