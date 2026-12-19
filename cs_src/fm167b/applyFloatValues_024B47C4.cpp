#include "paintsplash.h"
#include "g_globals.h"

static void applyFloatValues_024B47C4(f32 value1, f32 value2, f32 value3, f32 value4, f32 value5)
{
    PAINTSPLASH_FUNC(0x024B47C4, void, value1, value2, value3, value4, value5);
    u32 obj = gabi::load<u32>(g_100B5F40.get() + 0x7C);
    u32 result = gabi::call<u32>(0x02375E90, gabi::load<u32>(obj + 0x24), 0x10058C04u);
    if (result != 0) {
        gabi::call<void>(0x0236E308, result, value1, value5);
        gabi::call<void>(0x0236E340, result, value2, value5);
        gabi::call<void>(0x0236E378, result, value3);
        gabi::call<void>(0x0236E380, result, value4);
    }
    u32 target = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(target + 0x14, 1);
}

VERIFY(0x024B47C4, applyFloatValues_024B47C4);
