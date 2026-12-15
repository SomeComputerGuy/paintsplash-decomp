#include "paintsplash.h"

static u32 ensure023DA424(u32 self)
{
    PAINTSPLASH_FUNC(0x023DA424, u32, self);
    u32 result = self;
    if (result == 0) {
        result = gabi::call<u32>(0x02413DAC, 1u);
        if (result == 0)
            return result;
    }
    if (gabi::load<u32>(0x100D2994) == 0) {
        gabi::store<u32>(0x100D2994, 1u);
        gabi::call<void>(0x023DA134, 0x100D2998u);
        gabi::call<void>(0x0274626C, 0x100B54A4u);
    }
    gabi::call<void>(0x023DA264, 0x100D2998u);
    return result;
}

VERIFY(0x023DA424, ensure023DA424);
