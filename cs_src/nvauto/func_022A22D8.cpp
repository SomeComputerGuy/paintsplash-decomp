#include "paintsplash.h"
#include "Class_022A22D8.h"

static void func_022A22D8(Class_022A22D8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A22D8, void, arg0, arg1);
    f32 temp_f1;
    s32 temp_r3;
    u32 temp_r3_2;
    u32 var_r3;

    temp_f1 = gabi::call<f32>(0x0225C4F4, arg1);
    gabi::store<f32>(gabi::ea(arg0) + 0x30, temp_f1); gabi::store<f32>(gabi::ea(arg0) + 0x34, temp_f1); gabi::store<f32>(gabi::ea(arg0) + 0x24, temp_f1); gabi::store<f32>(gabi::ea(arg0) + 0x2C, temp_f1); gabi::store<f32>(gabi::ea(arg0) + 0x28, temp_f1);
    temp_r3 = gabi::call<s32>(0x0225A598, arg1);
    if (temp_r3 != 0) {
        temp_r3_2 = gabi::call<u32>(0x021C8B40, gabi::load<s32>(temp_r3 + 0x98), 0x1002C8A0);
        var_r3 = arg0->field_0x0.get();
        if (var_r3 != temp_r3_2) {
            if ((s32)var_r3 != 0) {
                gabi::call<void>(0x02387890, (s32)var_r3);
            }
            var_r3 = temp_r3_2;
            gabi::store<u32>(gabi::ea(arg0), var_r3);
        }
        gabi::call<void>(0x0238789C, (s32)var_r3);
    }
}

VERIFY(0x022A22D8, func_022A22D8);
