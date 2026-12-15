#include "paintsplash.h"

static void callIfActive_022AB3D8(u32 self)
{
    PAINTSPLASH_FUNC(0x022AB3D8, void, self);
    u32 active = gabi::call<u32>(0x022AB308);
    if (active != 0) {
        gabi::call<void>(0x022A3188, active, self);
    }
}

VERIFY(0x022AB3D8, callIfActive_022AB3D8);
