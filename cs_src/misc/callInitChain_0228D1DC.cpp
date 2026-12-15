#include "paintsplash.h"

static void callInitChain_0228D1DC(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x0228D1DC, void, self, value);
    u32 state = gabi::call<u32>(0x0228CF74, self, value);
    state = gabi::call<u32>(0x0228554C, state);
    gabi::call<u32>(0x0228584C, state);
    if (gabi::load<u32>(0x100D28FCu) == 0) {
        gabi::store<u32>(0x100D28FCu, 1u);
        gabi::call<void>(0x022837B4, 0x100CF900u);
    }
    gabi::call<void>(0x0228379C, 0x100CF900u);
    gabi::call<void>(0x0228D1CC, self);
}

VERIFY(0x0228D1DC, callInitChain_0228D1DC);
