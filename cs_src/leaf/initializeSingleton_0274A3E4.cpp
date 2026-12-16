#include "paintsplash.h"

static u32 initializeSingleton_0274A3E4(u32 argR3, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x0274A3E4, u32, argR3, argR4, argR5);
    u32 first = gabi::call<u32>(0x0274E528, argR3, argR4, argR5), flagAddr = gabi::cpu->r[13] + 0xFFFF8620u, lockAddr = flagAddr - 8u;
    if (gabi::load<u32>(flagAddr) == 0) {
        gabi::store<u32>(flagAddr, 1u);
        gabi::store<u32>(lockAddr, 1u);
    }
    gabi::call<void>(0xC0004820, first);
    u32 result = gabi::call<u32>(0x0274A314, lockAddr);
    gabi::call<void>(0xC0004828, result);
    return gabi::tail_ptr<u32>(0x0274E53Cu, result);
}

VERIFY(0x0274A3E4, initializeSingleton_0274A3E4);
