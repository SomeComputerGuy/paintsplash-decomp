#include "paintsplash.h"

static f32 scaled0240CCE0(u32 self)
{
    PAINTSPLASH_FUNC(0x0240CCE0, f32, self);
    u32 result = gabi::call<u32>(0x0240CC54, self);
    u32 value;
    if (result == 0u) {
        value = gabi::load<u32>(0x100B56BCu);
    } else {
        value = gabi::load<u32>(0x100B5690u);
    }
    return (f32)((4503599627370496.0 + 2147483648.0 + (f64)(s32)value) - gabi::load<f64>(0x10043960u));
}

VERIFY(0x0240CCE0, scaled0240CCE0);
