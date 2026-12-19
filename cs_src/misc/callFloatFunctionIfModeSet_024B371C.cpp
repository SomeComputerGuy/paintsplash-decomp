#include "paintsplash.h"
#include "g_globals.h"

static void callFloatFunctionIfModeSet_024B371C(f32 floatR1, f32 floatR2, f32 floatR3, f32 floatR4)
{
    PAINTSPLASH_FUNC(0x024B371C, void, floatR1, floatR2, floatR3, floatR4);
    u32 mode = gabi::load<u32>(g_100B5F40.get() + 0x7Cu);
    mode = gabi::load<u32>(mode + 0x24);
    if (mode == 0) {
        return;
    }
    u32 result = gabi::call<u32>(0x02375E90, mode, 0x10058AA4u);
    if (result == 0) {
        return;
    }
    gabi::call<void>(0x0236F688, result, floatR1, floatR2, floatR3, floatR4);
}

VERIFY(0x024B371C, callFloatFunctionIfModeSet_024B371C);
