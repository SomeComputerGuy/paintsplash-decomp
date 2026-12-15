#include "paintsplash.h"

static void initGlobalOnceAndForward_0227CEEC(u32 unused, u32 value)
{
    PAINTSPLASH_FUNC(0x0227CEEC, void, unused, value);
    if (gabi::load<u32>(0x100D28FCu) == 0u) {
        gabi::store<u32>(0x100D28FCu, 1u);
        gabi::call<void>(0x022837B4, 0x100CF900u);
    }
    gabi::call<void>(0x0228383C, 0x100CF900u, value);
}

VERIFY(0x0227CEEC, initGlobalOnceAndForward_0227CEEC);
