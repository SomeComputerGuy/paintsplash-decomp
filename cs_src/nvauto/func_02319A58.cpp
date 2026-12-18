#include "paintsplash.h"

static void func_02319A58(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02319A58, void, arg0, arg1);
    f32 temp_f31;
    s32 temp_r3;

    temp_f31 = gabi::call<f32>(0x0225C4EC, arg1);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x974) + 0x10C), arg1, 0x100372E4, 0, 0);
    gabi::call<void>(0x022634A0, arg1, 1, temp_f31);
    gabi::call<void>(0x02317838, arg1);
    gabi::call<void>(0x022578D4, arg1);
    gabi::call<void>(0x02257908, arg1);
    if ((s32)gabi::load<u8>(arg1 + 0x447) != 0) {
        temp_r3 = gabi::call<s32>(0x02263A64, arg1);
        if (temp_r3 != 0) {
            gabi::call<void>(0x02260BC0, arg1, temp_r3);
        }
    }
}

VERIFY(0x02319A58, func_02319A58);
