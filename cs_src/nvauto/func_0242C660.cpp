#include "paintsplash.h"

static s32 func_0242C660(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0242C660, s32, arg0, arg1);
    f32 temp_f31;
    s32 temp_r11;
    s32 var_r30;
    s32 var_r31;
    s32 callRet0;
    s32 callRet1;

    var_r30 = arg1 - 1; var_r31 = arg1;
    if (var_r30 >= 0) {
        temp_f31 = gabi::load<f32>(0x100464D4u);
loop_2:
        callRet0 = gabi::call<s32>(0x02130128, arg0, var_r30);
        temp_r11 = gabi::load<s32>(callRet0);
        callRet1 = gabi::call<s32>(0x02425C20, temp_r11);
        if (callRet1 == 0 && gabi::load<s32>(temp_r11 + 0x120) == 0) {
            gabi::call<void>(0x024273E4, arg0, var_r30, 1);
            gabi::store<f32>(arg0 + 0xBC, temp_f31);
            return 1;
        }
        var_r31 -= 1;
        var_r30 -= 1;
        if (var_r31 == 0) {
            return 0;
        }
        goto loop_2;
    }
    return 0;
}

VERIFY(0x0242C660, func_0242C660);
