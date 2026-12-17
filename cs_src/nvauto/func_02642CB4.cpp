#include "paintsplash.h"

struct Stack8_02642CB4 {
    u8 mBytes[0x4];
};

struct StackC_02642CB4 {
    u8 mBytes[0x8];
};

static s32 func_02642CB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02642CB4, s32, arg0);
    gabi::Local<Stack8_02642CB4> sp8;
    gabi::Local<StackC_02642CB4> spC;
    s32 temp_r3;
    s32 temp_ret;
    s32 var_r11;
    s32 var_r12;
    u32 var_r10;
    u32 var_r9;
    u8 temp_r0;
    u8 temp_r7;

    temp_ret = gabi::call<s32>(0x02641DF4);
    temp_r3 = temp_ret;
    var_r12 = 0;
    gabi::store<s32>(gabi::ea(sp8.get()), temp_r3);
    var_r11 = 0x28;
    gabi::store<u32>(gabi::ea(spC.get()), (u32)(u64)temp_ret);
loop_1:
    var_r10 = (u32)(arg0 + 2);
    var_r9 = (u32)(gabi::load<s32>(var_r12 * 0x14 + temp_r3) + 3);
loop_2:
    var_r9 += 1;
    temp_r0 = gabi::load<u8>(var_r9);
    var_r10 += 1;
    temp_r7 = gabi::load<u8>(var_r10);
    if (temp_r0 == temp_r7) {
        if (temp_r0 != 0) {
            goto loop_2;
        }
    }
    if (temp_r0 - temp_r7 != 0) {
        var_r11 -= 1;
        var_r12 += 1;
        if (var_r11 == 0) {
            var_r12 = 0;
        } else {
            goto loop_1;
        }
    }
    return var_r12;
}

VERIFY(0x02642CB4, func_02642CB4);
