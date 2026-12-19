#include "paintsplash.h"

static void func_022AD7F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AD7F4, void, arg0, arg1);
    gabi::NativeFrame<0x40u> frame;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f31;
    s32 temp_cr0_eq;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r0;
    s32 var_r28;

    var_r28 = 0; temp_f31 = gabi::load<f32>(0x1002DFD8u);
    gabi::store<s32>(arg0 + 0x28, 0); gabi::store<f32>(arg0 + 0x20, temp_f31);
    gabi::call<void>(0x02263C60, (s32)(frame + 0x14), arg1);
loop_1:
    temp_r3 = gabi::call<s32>(0x022A4B9C, gabi::load<s32>(0x100B5F24u), var_r28);
    if (temp_r3 != 0) {
        gabi::store<s32>((frame + 0xC), gabi::load<s32>((frame + 0x18)));
        gabi::store<s32>((frame + 0x10), gabi::load<s32>((frame + 0x1C)));
        gabi::store<s32>((frame + 0x8), gabi::load<s32>((frame + 0x14)));
        temp_f1 = gabi::call_ptr<f32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x70) + 0x24), temp_r3, (frame + 0x8));
        if (temp_f1 != temp_f31) {
            temp_f0 = gabi::load<f32>(arg0 + 0x24);
            temp_cr0_eq = temp_f0 == temp_f31; gabi::store<s32>(arg0 + 0x28, temp_r3);
            if (temp_cr0_eq != 0) {
                gabi::store<f32>(arg0 + 0x20, temp_f1);
            } else {
                gabi::store<f32>(arg0 + 0x20, temp_f0);
            }
        } else {
            var_r28 += 1;
            goto loop_1;
        }
    }
    temp_r3_2 = gabi::load<s32>(arg0 + 0x28); var_r0 = 0;
    if (temp_r3_2 != 0) {
        var_r0 = gabi::call<s32>(0x022AD7EC, temp_r3_2);
    }
    gabi::store<s32>(arg0 + 0x14, var_r0);
}

VERIFY(0x022AD7F4, func_022AD7F4);
