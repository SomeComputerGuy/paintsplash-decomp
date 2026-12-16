#include "paintsplash.h"

static void call025A3088If025A30F4NonZero_02327E94()
{
    PAINTSPLASH_FUNC(0x02327E94, void);
    u32 result = gabi::call<u32>(0x025A30F4, 2u);
    if (result != 0) {
        f32 value = gabi::load<f32>(0x10038010);
        gabi::call<void>(0x025A3088, 2u, value);
    }
}

VERIFY(0x02327E94, call025A3088If025A30F4NonZero_02327E94);
