#include "paintsplash.h"

static u32 returnPtrUnlessByteSet_0211E580(u32 self)
{
    PAINTSPLASH_FUNC(0x0211E580, u32, self);
    u32 ptr = gabi::call<u32>(0x0211E564u, self);
    if ((s32)ptr == 0) {
        return 0u;
    }
    if (gabi::load<u8>(ptr) == 0) {
        return 0u;
    }
    return ptr;
}

VERIFY(0x0211E580, returnPtrUnlessByteSet_0211E580);
