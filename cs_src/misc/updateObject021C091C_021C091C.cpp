#include "paintsplash.h"

static void updateObject021C091C(u32 self, u32 argument, f32 value)
{
    PAINTSPLASH_FUNC(0x021C091C, void, self, argument, value);
    u32 first = gabi::call<u32>(0x02414A40, self + 0x2BB8u);
    u32 second = gabi::call<u32>(0x02134BE0, first);
    u32 resolved = gabi::call<u32>(0x02166BEC, second, 0u);
    if ((s32)gabi::load<u8>(resolved + 1u) != 0) {
        gabi::call<void>(0x0216314C, resolved, argument, value);
    }
}

VERIFY(0x021C091C, updateObject021C091C);
