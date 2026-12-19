#include "paintsplash.h"
#include "Class_023882BC.h"

static s32 func_023882BC(Class_023882BC* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023882BC, s32, arg0, arg1, arg2);
    s32 temp_r10;
    s32 temp_r3_2;
    s32 var_r31;
    u16 temp_r28;
    u8 var_r11;
    u32 temp_r3;
    u32 temp_r6;
    u32 temp_r7;
    u32 callRet0;

    var_r31 = arg1; temp_r6 = arg0->field_0x18.get();
    temp_r28 = gabi::load<u16>(temp_r6 + 0x2C);
    if ((u32)var_r31 < temp_r28) {
        temp_r3 = arg0->field_0x14.get();
        temp_r7 = gabi::load<u32>(temp_r3 + 0x24);
        callRet0 = gabi::call_ptr<u32>(gabi::load<u32>(temp_r7 + 0x84), temp_r3, arg1, arg2, temp_r6, temp_r7);
        temp_r10 = gabi::load<s32>(callRet0 + 4);
loop_2:
        var_r11 = (u8)(((var_r31 & 0x1F) & 0x20 ? 0u : (u32)gabi::load<u32>((var_r31 >> 5) * 4 + temp_r10) >> ((var_r31 & 0x1F) & 0x1F)) & 1);
        if (var_r11 != 0) {
            temp_r3_2 = gabi::call<s32>(0x02388290, gabi::ea(arg0), var_r31);
            if (temp_r3_2 != 0) {
                var_r11 = gabi::load<u8>(temp_r3_2 + 0x94);
            }
        }
        if (arg2 != 0 && (s32)var_r11 != 0) {
            var_r31 = (s32)gabi::load<u16>(gabi::load<s32>(arg0->field_0x18.get() + 8) + (var_r31 << 6) + 6);
            if (var_r31 < (s32)temp_r28) {
                goto loop_2;
            }
        }
        return (s32)var_r11;
    }
    return 0;
}

VERIFY(0x023882BC, func_023882BC);
