#include "paintsplash.h"

static void func_023AD54C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023AD54C, void, arg0, arg1);
    u32 temp_r12;
    u32 temp_r3;
    u32 var_r11;

    if (arg1 != 0) {
        gabi::store<s32>(arg1 + 0x134, 1);
        gabi::store<s32>(arg1 + 0x48, 0);
        gabi::store<s32>(arg1 + 0x54, 0);
        temp_r12 = gabi::load<u32>(arg0 + 0xE0);
        if (gabi::load<s32>(temp_r12) != 0) {
            gabi::store<s32>(arg1 + 0x140, gabi::call<s32>(0x0225BB58, gabi::load<s32>(temp_r12)));
            gabi::call<s32>(0x0229076C, gabi::load<s32>(0x100B5EFCu), arg1);
            gabi::call<s32>(0x0226A66C, gabi::load<s32>(gabi::load<u32>(arg0 + 0xE0)) + 0x1CC, arg1, 0);
            return;
        }
        temp_r3 = (u32)gabi::call<s32>(0x02159148, gabi::load<s32>(gabi::load<u32>(0x100B5F40u) + 0x80), 0);
        var_r11 = gabi::load<u32>(temp_r3 + 0x498);
        if (var_r11 == 0u) {
            var_r11 = temp_r3 + 0x260;
        }
        gabi::call<s32>(0x0226A66C, (s32)(var_r11 + 0x1C8), arg1, 0);
    }
}

VERIFY(0x023AD54C, func_023AD54C);
