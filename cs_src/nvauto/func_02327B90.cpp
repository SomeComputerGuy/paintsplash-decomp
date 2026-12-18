#include "paintsplash.h"

static void func_02327B90(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02327B90, void, arg0, arg1);
    f32 temp_f31;
    s32 var_r31;
    u32 temp_r3;
    s32 callRet0;

    var_r31 = arg1;
    callRet0 = gabi::call<s32>(0x025A30F4, 2);
    if (callRet0 == 0) {
        if (var_r31 == 0) {
            var_r31 = 0x10038080;
        }
        temp_f31 = gabi::load<f32>(0x10038010u);
        gabi::call<void>(0x025A3070, 2, var_r31, temp_f31);
        temp_r3 = (u32)gabi::call<s32>(0x022613F0, arg0);
        gabi::call<void>(0x025A4820, var_r31, gabi::load<f32>(temp_r3), gabi::load<f32>(temp_r3 + 4), gabi::load<f32>(temp_r3 + 8));
        gabi::call<void>(0x025A313C, 2, (f32)gabi::cpu->f[1].ps0, temp_f31);
        gabi::call<void>(0x025A3160, 2, gabi::load<f32>(0x10038078u), gabi::load<f32>(0x1003807Cu));
    }
}

VERIFY(0x02327B90, func_02327B90);
