#include "paintsplash.h"

static void func_02358E28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02358E28, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x10)), var_r3 == 0 == 0)) {
        gabi::store<f32>(var_r3, gabi::load<f32>(0x1003958Cu));
        gabi::store<f32>(var_r3 + 4, gabi::load<f32>(0x10039590u));
    }
}

VERIFY(0x02358E28, func_02358E28);
