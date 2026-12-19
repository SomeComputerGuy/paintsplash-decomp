#include "paintsplash.h"

static s32 func_02333CC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02333CC8, s32, arg0);
    f32 temp_f1;
    s32 var_r3;
    u32 temp_r12;

    temp_f1 = gabi::call<f32>(0x0226132C, arg0);
    if (!(temp_f1 > gabi::load<f32>(0x10038010u))) {
        return 0;
    }
    temp_r12 = gabi::load<u32>(arg0 + 0xC78);
    if (!(temp_f1 > gabi::load<f32>(temp_r12 + 0x20))) {
        return 1;
    }
    var_r3 = 3;
    if (!(temp_f1 > gabi::load<f32>(temp_r12 + 0x24))) {
        var_r3 = 2;
    }
    return var_r3;
}

VERIFY(0x02333CC8, func_02333CC8);
