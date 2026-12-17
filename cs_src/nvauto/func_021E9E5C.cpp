#include "paintsplash.h"

struct Stack8_021E9E5C {
    u8 mBytes[0x4];
};

struct StackC_021E9E5C {
    u8 mBytes[0x4];
};

struct Stack10_021E9E5C {
    u8 mBytes[0x8];
};

static void func_021E9E5C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021E9E5C, void, arg0, arg1, arg2);
    gabi::Local<Stack8_021E9E5C> sp8;
    gabi::Local<StackC_021E9E5C> spC;
    gabi::Local<Stack10_021E9E5C> sp10;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r11;
    s32 var_r12;

    var_r12 = gabi::load<s32>(arg0 + 4);
    var_r11 = var_r12;
    if (var_r11 != 0) {
        var_r11 = gabi::load<s32>(arg0 + 8) - var_r12 >> 4;
    }
    if ((u32)var_r11 < (u32)arg1) {
        temp_r0 = gabi::load<s32>(arg0 + 8);
        if (var_r12 != 0) {
            var_r12 = temp_r0 - var_r12 >> 4;
        }
        gabi::store<s32>(gabi::ea(sp8.get()), temp_r0);
        gabi::call<s32>(0x021E9700, arg0, (s32)gabi::ea(sp8.get()), arg1 - var_r12, arg2);
        return;
    }
    if (var_r12 != 0) {
        temp_r0_2 = gabi::load<s32>(arg0 + 8);
        if ((u32)arg1 < (u32)(temp_r0_2 - var_r12 >> 4)) {
            gabi::store<s32>(gabi::ea(sp10.get()), temp_r0_2);
            gabi::store<s32>(gabi::ea(spC.get()), var_r12 + arg1 * 0x10);
            gabi::call<s32>(0x021E9DC4, arg0, (s32)gabi::ea(spC.get()), (s32)gabi::ea(sp10.get()));
        }
    }
}

VERIFY(0x021E9E5C, func_021E9E5C);
