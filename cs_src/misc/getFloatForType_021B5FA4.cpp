#include "paintsplash.h"

static f32 getFloatForType_021B5FA4(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x021B5FA4, f32, first, second);
    u32 result = gabi::call<u32>(0x021B5F00, first, second);
    if (result != 0u && gabi::load<s32>(result + 4u) == 2) {
        return gabi::call<f32>(0x021ED874, result);
    }
    return gabi::load<f32>(0x10020C04u);
}

VERIFY(0x021B5FA4, getFloatForType_021B5FA4);
