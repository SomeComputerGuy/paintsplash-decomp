#include "paintsplash.h"

static s32 func_022A5118(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A5118, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x1C)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02294518, var_r31);
        gabi::store<s32>(var_r31 + 8, 0x1002CC94); gabi::store<s8>(var_r31 + 0xC, (s8)0);
        gabi::store<f32>(var_r31 + 0x10, gabi::load<f32>(0x100B4C94u));
        gabi::store<f32>(var_r31 + 0x18, gabi::load<f32>(0x1002CBD4u));
        gabi::store<f32>(var_r31 + 0x14, gabi::load<f32>(0x100B4C8Cu));
    }
    return var_r31;
}

VERIFY(0x022A5118, func_022A5118);
