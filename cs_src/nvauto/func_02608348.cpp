#include "paintsplash.h"

static void func_02608348(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02608348, void, arg0);
    gabi::call<s32>(0x026082C0, arg0, gabi::load<s32>(arg0 + 0x10C));
    if (gabi::load<s32>(arg0 + 0x10C) != -1) {
        gabi::store<f32>(arg0 + 0x110, gabi::load<f32>(arg0 + 0x110) + gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x88));
    }
    gabi::call<s32>(0x02630AE4, arg0 + 0x10);
}

VERIFY(0x02608348, func_02608348);
