#include "paintsplash.h"
#include "g_globals.h"

static void func_025A3174(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025A3174, void, arg0, farg0);
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02216228, arg0);
    if (temp_r3 == 0 || gabi::load<s32>(temp_r3 + 0x24) == 0) {
        gabi::call<s32>(0x025A2EFC, g_10087414.get());
        return;
    }
    gabi::call<s32>(0x025BBD88, gabi::load<s32>(g_100B5F2C.get() + 0x378), temp_r3, 0, farg0);
}

VERIFY(0x025A3174, func_025A3174);
