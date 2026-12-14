#include "paintsplash.h"

static s32 invokeSlotAtC1001000_0274DEB4(u32* argument)
{
    PAINTSPLASH_FUNC(0x0274DEB4, s32, argument);
    if (argument != nullptr) {
        s32 result = gabi::call_ptr<s32>(gabi::load<u32>(0xC1001000u), argument, 0x40u);
        if (result != 0)
            return result;
    }
    gabi::call<void>(0xC0004818u, 12u);
    return -1;
}

VERIFY(0x0274DEB4, invokeSlotAtC1001000_0274DEB4);
