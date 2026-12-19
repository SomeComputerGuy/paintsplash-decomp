#include "paintsplash.h"
#include "g_globals.h"

static f32 func_02301CB8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02301CB8, f32, arg0, arg1);
    if (gabi::call<s32>(0x022FEA9C, arg0, arg1, 0) != 0) {
        return g_100354D4.get();
    }
    if (gabi::call<s32>(0x022FEA9C, arg0, arg1, 1) != 0) {
        return gabi::load<f32>(gabi::load<u32>(arg0 + 0x8944) + 0x13C);
    }
    return g_100354D8.get();
}

VERIFY(0x02301CB8, func_02301CB8);
