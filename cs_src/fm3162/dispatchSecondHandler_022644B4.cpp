#include "paintsplash.h"

static u32 dispatchSecondHandler_022644B4(u8* self, u8* arg)
{
    PAINTSPLASH_FUNC(0x022644B4, u32, self, arg);
    u8* first = gabi::call<u8*>(0x0225A598, self);
    return gabi::call<u32>(0x021C7688, first, arg) != 0 ? gabi::call<u32>(0x021C7658, first, arg) : 1u;
}

VERIFY(0x022644B4, dispatchSecondHandler_022644B4);
