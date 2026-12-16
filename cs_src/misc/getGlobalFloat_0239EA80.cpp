#include "paintsplash.h"

static f32 getGlobalFloat_0239EA80(u32 value)
{
    PAINTSPLASH_FUNC(0x0239EA80, f32, value);
    u32 result = gabi::call<u32>(0x0239E6F8u, value);
    if (result == 0) return gabi::load<f32>(0x1003F1A0u);
    return gabi::load<f32>(0x1003F1F0u);
}

VERIFY(0x0239EA80, getGlobalFloat_0239EA80);
