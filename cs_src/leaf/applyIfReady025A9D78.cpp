#include "paintsplash.h"

static u32 applyIfReady025A9D78(u32 self)
{
    PAINTSPLASH_FUNC(0x025A9D78, u32, self);
    u32 result = gabi::call<u32>(0x02414A40, self + 0x98u);
    if (result == 0) {
        f32 first = gabi::load<f32>(self + 0xC8u); f32 second = gabi::load<f32>(self + 0xA8u);
        result = gabi::call<u32>(0x025A2C00, first, second); gabi::store<u32>(self + 0xB4u, 0u);
    }
    return result;
}

VERIFY(0x025A9D78, applyIfReady025A9D78);
