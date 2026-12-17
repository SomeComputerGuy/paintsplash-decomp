#include "paintsplash.h"

static void func_0263FE5C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0263FE5C, void, arg0, arg1);
    f32 temp_f0;
    s32 var_r3;
    u32 temp_r31;
    s32 callRet0;

    temp_f0 = gabi::load<f32>(0x10093320u);
    gabi::store<s8>(arg0 + 0x4A, (s8)arg1);
    if (gabi::load<f32>(arg0 + 0x50) == temp_f0 && gabi::load<f32>(arg0 + 0x54) == temp_f0 && gabi::load<f32>(arg0 + 0x58) == temp_f0) {
        var_r3 = 0; temp_r31 = (u32)(gabi::load<s32>(arg0 + 0x44) + 0x28);
        if (arg1 != 0) {
            var_r3 = 2;
        }
        callRet0 = gabi::call<s32>(0x0263F1E0, var_r3, (s32)gabi::load<u8>(arg0 + 0x49));
        gabi::call_ptr<void>(gabi::load<u32>(temp_r31 + 4), arg0, callRet0, 0, 0);
    }
}

VERIFY(0x0263FE5C, func_0263FE5C);
