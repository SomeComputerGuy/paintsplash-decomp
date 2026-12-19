#include "paintsplash.h"
#include "g_globals.h"

static void callFloatFunctionIfModeSet_0255075C(f32 floatR1, f32 floatR2, f32 floatR3, f32 floatR4)
{
    PAINTSPLASH_FUNC(0x0255075C, void, floatR1, floatR2, floatR3, floatR4);
    u32 mode = gabi::load<u32>(g_100B5EEC.get() + 0x188u);
    mode = gabi::load<u32>(mode + 4);
    if (mode == 0) {
        return;
    }
    u32 result = gabi::call<u32>(0x02375E90, mode, 0x10077DF4u);
    if (result == 0) {
        return;
    }
    gabi::call<void>(0x0236F688, result, floatR1, floatR2, floatR3, floatR4);
}

VERIFY(0x0255075C, callFloatFunctionIfModeSet_0255075C);
