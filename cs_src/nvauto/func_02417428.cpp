#include "paintsplash.h"

static void func_02417428(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02417428, void, arg0);
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_r3;

    temp_f31 = gabi::load<f32>(0x100440C8u);
    gabi::call<s32>(0x025A2C00, temp_f31, gabi::load<f32>(gabi::call<s32>(0x02216C0C, 0x100441E4) + 4));
    temp_f1 = gabi::load<f32>(0x100440A0u);
    gabi::call<s32>(0x025A1B34, 0x100441E0, 0x100441F4, 0, 0x21, temp_f1, temp_f1, temp_f31);
    temp_r3 = gabi::load<s32>(arg0 + 0x20);
    gabi::store<s32>(arg0, 3);
    if (temp_r3 != 0) {
        gabi::call<s32>(0x024165B0, temp_r3, 0);
    }
}

VERIFY(0x02417428, func_02417428);
