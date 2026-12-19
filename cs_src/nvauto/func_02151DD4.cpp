#include "paintsplash.h"

struct Frame_02151DD4 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_02151DD4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0)
{
    PAINTSPLASH_FUNC(0x02151DD4, void, arg0, arg1, arg2, arg3, farg0);
    gabi::Local<Frame_02151DD4> frame;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r12;
    s32 temp_r3;
    s32 temp_r9;
    s32 var_r10;
    u32 var_r9;
    u32 temp_r31;

    var_r9 = 0x63u; var_r10 = 0; temp_f30 = gabi::load<f32>(0x1001ABBCu); temp_r12 = arg0 + 0x2F0; temp_f31 = gabi::load<f32>(0x1001AB4Cu);
loop_1:
    temp_r31 = (u32)(temp_r12 + var_r10);
    if (gabi::load<s32>(temp_r12 + var_r10) == 0) {
        gabi::store<s32>(temp_r31, 2);
        temp_r3 = gabi::call<s32>(0x0214DBA8, 0, gabi::load<s32>(arg0 + 0x1E0), gabi::load<s32>(arg0 + 0x1E4));
        gabi::call<void>(0x0214E824, gabi::load<s32>(arg0 + 0x1E4), (s32)gabi::ea(frame.get()->sp8), temp_r3);
        gabi::store<s32>(temp_r31 + 8, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(temp_r31 + 0xC, gabi::load<s32>(gabi::ea(frame.get()->spC)));
        gabi::call<void>(0x0214E0FC, temp_r3, 0x1001ABC0, arg3);
        temp_r0 = gabi::load<s32>(arg1 + 4);
        gabi::store<s32>(temp_r31 + 0x48, gabi::load<s32>(arg1));
        gabi::store<s32>(temp_r31 + 0x4C, temp_r0);
        temp_r9 = gabi::load<s32>(arg2); temp_r0_2 = gabi::load<s32>(arg2 + 4);
        gabi::store<f32>(temp_r31 + 0x34, farg0); gabi::store<f32>(temp_r31 + 0x20, temp_f30); gabi::store<s32>(temp_r31 + 0x18, 0); gabi::store<s32>(temp_r31 + 0x58, temp_r9); gabi::store<s32>(temp_r31 + 0x5C, temp_r0_2); gabi::store<f32>(temp_r31 + 0x24, temp_f31); gabi::store<f32>(temp_r31 + 0x1C, temp_f31);
        gabi::store<s8>(arg0 + 2, (s8)0);
        return;
    }
    var_r9 -= 1;
    var_r10 += 0x68;
    if (var_r9 == 0) {
        gabi::store<s8>(arg0 + 2, (s8)0);
        return;
    }
    goto loop_1;
}

VERIFY(0x02151DD4, func_02151DD4);
