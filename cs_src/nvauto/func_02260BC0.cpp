#include "paintsplash.h"

struct Frame_02260BC0 {
    u8 sp28[0x4];
    u8 sp2C[0x4];
};

static s32 func_02260BC0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02260BC0, s32, arg0, arg1);
    gabi::Local<Frame_02260BC0> frame;
    f32 temp_f30;
    f32 temp_f31;
    s32 temp_r31;
    s32 temp_ret;
    s32 temp_ret_2;
    s32 temp_ret_3;
    s32 var_r4;
    u32 sp24;
    s32 sp20;
    u32 sp1C;
    s32 sp18;
    u32 sp14;
    s32 sp10;
    s32 sp8;
    s32 callRet0;
    u32 temp_retR4;
    u32 temp_ret_2R4;
    u32 temp_ret_3R4;

    var_r4 = arg1;
    temp_r31 = var_r4;
    callRet0 = gabi::call<s32>(0x022B5A64, gabi::load<s32>(0x100B5EECu));
    if (callRet0 != 0) {
        sp18 = 0; sp1C = 0u;
        sp8 = sp18;
        return sp18;
    }
    if (temp_r31 == 0) {
        sp20 = 0; sp24 = 0u;
        sp8 = sp20;
        return sp20;
    }
    sp10 = 0; sp14 = 0u;
    if (!(gabi::load<u32>(arg0 + 0x520) >> 0xE & 1)) {
        temp_f30 = gabi::load<f32>(0x1002A628u); temp_f31 = gabi::load<f32>(0x1002A62Cu);
        if ((gabi::load<s32>(arg0 + 0x540) | gabi::load<s32>(arg0 + 0x544)) == 0 || ((temp_ret = gabi::call<s32>(0x02414A40, arg0 + 0x540), temp_retR4 = gabi::cpu->r[4], temp_ret), (var_r4 = (s32)temp_retR4), temp_ret == 0 != 0)) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x570) + 0x14), arg0 + 0x56C, var_r4);
            temp_ret_2 = gabi::call<s32>(0x025A1BC0, gabi::load<s32>(arg0 + 0x56C), temp_r31, 0, 0x21, gabi::load<f32>(arg0 + 0x288), gabi::load<f32>(arg0 + 0x28C), gabi::load<f32>(arg0 + 0x290), temp_f30, temp_f30, temp_f31); temp_ret_2R4 = gabi::cpu->r[4];
            sp10 = temp_ret_2; sp14 = temp_ret_2R4;
            sp8 = sp10;
        } else {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x570) + 0x14), arg0 + 0x56C);
            gabi::store<s32>(gabi::ea(frame.get()->sp28), gabi::load<s32>(arg0 + 0x540)); gabi::store<s32>(gabi::ea(frame.get()->sp2C), gabi::load<s32>(arg0 + 0x544));
            temp_ret_3 = gabi::call<s32>(0x025A3A04, (s32)gabi::ea(frame.get()->sp28), gabi::load<s32>(arg0 + 0x56C), temp_r31, 0, 0x21, temp_f30, temp_f30, temp_f31); temp_ret_3R4 = gabi::cpu->r[4];
            sp10 = temp_ret_3; sp14 = temp_ret_3R4;
            goto block_9;
        }
    } else {
block_9:
        sp8 = sp10;
    }
    return sp8;
}

VERIFY(0x02260BC0, func_02260BC0);
