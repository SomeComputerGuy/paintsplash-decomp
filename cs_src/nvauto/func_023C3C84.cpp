#include "paintsplash.h"

struct Frame_023C3C84 {
    u8 sp8[0x8];
    u8 sp10[0x8];
    u8 sp18[0x18];
};

static void func_023C3C84(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023C3C84, void, arg0);
    gabi::Local<Frame_023C3C84> frame;
    s32 temp_r0;
    s32 temp_r10_2;
    s32 temp_r31;
    s32 temp_r31_2;
    s32 temp_r31_3;
    s32 temp_r3;
    s32 temp_r3_10;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r3_6;
    s32 temp_r3_7;
    s32 temp_r3_8;
    s32 temp_r3_9;
    s32 temp_r9;
    s32 var_r3;
    u32 temp_r10;
    u32 temp_r11;
    u32 temp_r12;
    u32 var_r3_2;
    u32 var_r3_3;
    u32 var_r3_4;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    if (gabi::load<s32>(arg0 + 0x54) == 0) {
        gabi::store<s32>(arg0 + 0x58, 0);
        gabi::call<s32>(0x026A3850, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(gabi::ea(frame.get()->sp18), 3);
        gabi::call<void>(0x026A38D0, (s32)gabi::ea(frame.get()->sp8));
        callRet0 = gabi::call<s32>(0x02413F50, (s32)(gabi::load<s32>(gabi::ea(frame.get()->sp10)) + 0xFF & 0xFFFFFF00u), 0x100);
        gabi::store<s32>(arg0 + 0x58, callRet0);
        var_r3 = gabi::call<s32>(0x02413DAC, 0x28);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x026A3850, var_r3);
        }
        gabi::store<s32>(arg0 + 0x54, var_r3);
        gabi::store<s32>(gabi::load<s32>(arg0 + 0x54) + 0x10, 3);
        gabi::call<void>(0x026A38D0, gabi::load<s32>(arg0 + 0x54));
        gabi::call<void>(0x026A38F8, gabi::load<s32>(arg0 + 0x54), gabi::load<s32>(arg0 + 0x58));
        temp_r3 = gabi::load<s32>(arg0 + 0x54);
        gabi::call<void>(0x026A3960, temp_r3, gabi::load<s32>(temp_r3 + 0xC));
        temp_r10 = gabi::load<u32>(arg0 + 0x5C);
        temp_r9 = gabi::load<s32>(temp_r10 + 0x40); var_r3_2 = 0u; temp_r31 = gabi::load<s32>(arg0 + 0x54);
        if (temp_r9 != 0) {
            var_r3_2 = temp_r10 + 0x40 + temp_r9;
        }
        callRet1 = gabi::call<s32>(0x026A117C, (s32)var_r3_2, 0x100408E8);
        gabi::call<void>(0x026A3AA4, temp_r31, gabi::load<s32>(temp_r31 + 0xC), 0, callRet1);
        temp_r3_2 = gabi::load<s32>(arg0 + 0x54);
        gabi::call<void>(0x026A3AD4, temp_r3_2, gabi::load<s32>(temp_r3_2 + 0xC), 0, 0);
        temp_r3_3 = gabi::load<s32>(arg0 + 0x54);
        gabi::call<void>(0x026A3B00, temp_r3_3, gabi::load<s32>(temp_r3_3 + 0xC), 0, 0x811);
        temp_r3_4 = gabi::load<s32>(arg0 + 0x54);
        gabi::call<void>(0x026A3BD8, temp_r3_4, gabi::load<s32>(temp_r3_4 + 0xC), 0, 0);
        gabi::call<void>(0x026A391C, gabi::load<s32>(arg0 + 0x54), 0);
        temp_r11 = gabi::load<u32>(arg0 + 0x5C);
        temp_r10_2 = gabi::load<s32>(temp_r11 + 0x40); var_r3_3 = 0u; temp_r31_2 = gabi::load<s32>(arg0 + 0x54);
        if (temp_r10_2 != 0) {
            var_r3_3 = temp_r11 + 0x40 + temp_r10_2;
        }
        callRet2 = gabi::call<s32>(0x026A117C, (s32)var_r3_3, 0x100408EC);
        gabi::call<void>(0x026A3AA4, temp_r31_2, gabi::load<s32>(temp_r31_2 + 0xC), 1, callRet2);
        temp_r3_5 = gabi::load<s32>(arg0 + 0x54);
        gabi::call<void>(0x026A3AD4, temp_r3_5, gabi::load<s32>(temp_r3_5 + 0xC), 1, 0);
        temp_r3_6 = gabi::load<s32>(arg0 + 0x54);
        gabi::call<void>(0x026A3B00, temp_r3_6, gabi::load<s32>(temp_r3_6 + 0xC), 1, 0xA);
        temp_r3_7 = gabi::load<s32>(arg0 + 0x54);
        gabi::call<void>(0x026A3BD8, temp_r3_7, gabi::load<s32>(temp_r3_7 + 0xC), 1, 0xC);
        gabi::call<void>(0x026A391C, gabi::load<s32>(arg0 + 0x54), 1);
        temp_r12 = gabi::load<u32>(arg0 + 0x5C);
        temp_r0 = gabi::load<s32>(temp_r12 + 0x40); var_r3_4 = 0u; temp_r31_3 = gabi::load<s32>(arg0 + 0x54);
        if (temp_r0 != 0) {
            var_r3_4 = temp_r12 + 0x40 + temp_r0;
        }
        callRet3 = gabi::call<s32>(0x026A117C, (s32)var_r3_4, 0x100408F0);
        gabi::call<void>(0x026A3AA4, temp_r31_3, gabi::load<s32>(temp_r31_3 + 0xC), 2, callRet3);
        temp_r3_8 = gabi::load<s32>(arg0 + 0x54);
        gabi::call<void>(0x026A3AD4, temp_r3_8, gabi::load<s32>(temp_r3_8 + 0xC), 2, 0);
        temp_r3_9 = gabi::load<s32>(arg0 + 0x54);
        gabi::call<void>(0x026A3B00, temp_r3_9, gabi::load<s32>(temp_r3_9 + 0xC), 2, 0x811);
        temp_r3_10 = gabi::load<s32>(arg0 + 0x54);
        gabi::call<void>(0x026A3BD8, temp_r3_10, gabi::load<s32>(temp_r3_10 + 0xC), 2, 0x10);
        gabi::call<void>(0x026A391C, gabi::load<s32>(arg0 + 0x54), 2);
        gabi::call<void>(0x026A38A4, gabi::load<s32>(arg0 + 0x54));
    }
}

VERIFY(0x023C3C84, func_023C3C84);
