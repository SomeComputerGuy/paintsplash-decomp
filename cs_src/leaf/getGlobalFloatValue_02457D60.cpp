#include "paintsplash.h"

static f32 getGlobalFloatValue02457D60()
{
    PAINTSPLASH_FUNC(0x02457D60, f32);
    u32 object = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(object + 0x14u, 1u);
    object = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    u32 field = gabi::call<u32>(0x021162B4u, object);
    if (field == 0u) return gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x58u);
    object = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    return gabi::call<f32>(0x02116288u, object);
}

VERIFY(0x02457D60, getGlobalFloatValue02457D60);
