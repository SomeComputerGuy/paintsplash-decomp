#include "paintsplash.h"
#include "g_globals.h"

static f32 scaled0240CCE0(u32 self)
{
    PAINTSPLASH_FUNC(0x0240CCE0, f32, self);
    u32 result = gabi::call<u32>(0x0240CC54, self);
    u32 value;
    if (result == 0u) {
        value = g_100B56BC.get();
    } else {
        value = g_100B5690.get();
    }
    return (f32)((4503599627370496.0 + 2147483648.0 + (f64)(s32)value) - g_10043960.get());
}

VERIFY(0x0240CCE0, scaled0240CCE0);
