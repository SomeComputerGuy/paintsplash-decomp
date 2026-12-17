#include "paintsplash.h"

static void func_02401D24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02401D24, void, arg0);
    u32 var_r12;

    var_r12 = (u32)(arg0 + 8);
    if (!(gabi::load<f32>(arg0 + 4) < gabi::load<f32>(arg0 + 8))) {
        var_r12 = (u32)(arg0 + 4);
    }
    gabi::store<f32>(arg0 + 4, gabi::load<f32>(var_r12));
}

VERIFY(0x02401D24, func_02401D24);
