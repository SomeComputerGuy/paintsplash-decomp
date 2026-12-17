#include "paintsplash.h"

static f32 func_022F9350(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022F9350, f32, arg0);
    f32 var_f1;
    u32 temp_r12;
    u32 temp_r3;

    var_f1 = gabi::load<f32>(0x10035028u); temp_r12 = gabi::load<u32>(arg0 + 0x38);
    if (temp_r12 != 0u) {
        return gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r12 + 0x18) + 0x1C), temp_r12);
    }
    if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x20)) != 0) {
        temp_r3 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x1C));
        var_f1 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x18) + 0x1C), temp_r3);
    }
    return var_f1;
}

VERIFY(0x022F9350, func_022F9350);
