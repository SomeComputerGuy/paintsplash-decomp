#include "paintsplash.h"

static u32 chain0274E5280274B43C027495E4_027496A8(u32 argumentR3, u32 argumentR4)
{
    PAINTSPLASH_FUNC(0x027496A8, u32, argumentR3, argumentR4);
    u32 firstResult = gabi::call<u32>(0x0274E528, argumentR3, argumentR4);
    u32 secondResult = gabi::call<u32>(0x0274B43C, firstResult, argumentR4);
    u32 thirdResult = gabi::call<u32>(0x027495E4, firstResult, argumentR4, secondResult);
    return gabi::call<u32>(0x0274E53C, thirdResult, argumentR4, secondResult);
}

VERIFY(0x027496A8, chain0274E5280274B43C027495E4_027496A8);
