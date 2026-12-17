#include "paintsplash.h"

static void func_023ECA0C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023ECA0C, void, arg0, arg1);
    u32 var_r12;
    u32 temp_r12;

    temp_r12 = (u32)(arg0 + arg1 * 0x48); var_r12 = (u32)(arg0 + 0x714);
    if (!(gabi::load<f32>(arg0 + 0x714) < gabi::load<f32>(temp_r12 + 0x184))) {
        var_r12 = temp_r12 + 0x184;
    }
    gabi::store<f32>(temp_r12 + 0x184, gabi::load<f32>(var_r12));
}

VERIFY(0x023ECA0C, func_023ECA0C);
