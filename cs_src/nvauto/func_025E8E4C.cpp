#include "paintsplash.h"

static void func_025E8E4C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025E8E4C, void, arg0);
    f32 temp_f1;
    f32 var_f3;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r4;
    s32 callRet0;
    u32 temp_retR4;

    temp_r0 = gabi::load<s32>(arg0 + 0xAC);
    if (temp_r0 != 0x11 && temp_r0 != 0x29 && (s32)gabi::load<u8>(arg0 + 0xB2) != 0) {
        var_f3 = gabi::load<f32>(0x1008A74Cu);
        if (gabi::load<f32>(arg0 + 0xF4) < var_f3) {
            callRet0 = gabi::call<s32>(0x02216C0C, 0x1008A8F4);
            var_f3 = gabi::load<f32>(callRet0 + 4);
        }
        temp_f1 = gabi::load<f32>(0x1008A748u);
        temp_ret = gabi::call<s32>(0x025A1B34, 0x1008A8EC, arg0 + 0xB2, 0, 0x21, temp_f1, temp_f1, var_f3); temp_retR4 = gabi::cpu->r[4];
        temp_r3 = temp_ret; temp_r4 = temp_retR4; gabi::store<s8>(arg0 + 0x100, (s8)1);
        gabi::store<u32>(arg0 + 0xFC, temp_r4); gabi::store<s32>(arg0 + 0xF8, temp_r3);
    }
}

VERIFY(0x025E8E4C, func_025E8E4C);
