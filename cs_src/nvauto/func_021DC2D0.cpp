#include "paintsplash.h"

struct Frame_021DC2D0 {
    u8 sp8[0x10];
};

static void func_021DC2D0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021DC2D0, void, arg0, arg1);
    gabi::Local<Frame_021DC2D0> frame;
    u32 var_r7;
    s32 temp_r12;
    s32 var_ctr;
    s32 var_r0;
    s32 var_r8;
    u32 var_r8_2;

    var_r0 = gabi::load<s32>(arg0 + 4);
    var_r8 = var_r0; temp_r12 = gabi::load<s32>(arg0 + 8);
    if (var_r8 != 0) {
        var_r8 = (temp_r12 - var_r0) / 48;
    }
    if (var_r0 != 0) {
        var_r0 = (gabi::load<s32>(arg0 + 0xC) - var_r0) / 48;
    }
    if ((u32)var_r8 < (u32)var_r0) {
        if (temp_r12 != 0) {
            var_r7 = (u32)(arg1 - 4); var_ctr = 3; var_r8_2 = (u32)(temp_r12 - 4);
            do {
                gabi::store<s32>(var_r8_2 + 4, gabi::load<s32>(var_r7 + 4));
                gabi::store<s32>(var_r8_2 + 8, gabi::load<s32>(var_r7 + 8));
                gabi::store<s32>(var_r8_2 + 0xC, gabi::load<s32>(var_r7 + 0xC));
                var_r7 += 0x10;
                gabi::store<s32>(var_r8_2 + 0x10, gabi::load<s32>(var_r7));
                var_r8_2 += 0x10;
                var_ctr -= 1;
            } while (var_ctr != 0);
        }
        gabi::store<s32>(arg0 + 8, temp_r12 + 0x30);
        return;
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r12);
    gabi::call<void>(0x021DC208, arg0, (s32)gabi::ea(frame.get()->sp8), arg1);
}

VERIFY(0x021DC2D0, func_021DC2D0);
