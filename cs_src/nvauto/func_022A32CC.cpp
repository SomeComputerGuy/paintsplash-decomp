#include "paintsplash.h"

struct Frame_022A32CC {
    u8 sp8[0x14];
};

static void func_022A32CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A32CC, void, arg0, arg1);
    gabi::Local<Frame_022A32CC> frame;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f13;
    f32 temp_f13_2;
    f32 temp_f31;
    s32 temp_r29;
    s32 temp_ret;
    u32 temp_r10;
    u32 temp_r11_3;
    u32 temp_r11_4;
    u32 temp_r11_5;
    u32 temp_r12;
    u32 temp_r12_2;
    u32 temp_r12_3;
    u32 temp_r12_4;
    u32 temp_r12_5;
    u32 temp_r10_2;
    u32 temp_r10_3;
    u32 temp_r11;
    u32 temp_r11_2;
    u32 temp_r12_6;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;

    callRet0 = gabi::call<s32>(0x0226DBCC, arg0 + 0x18);
    gabi::call<void>(0x0225D57C, callRet0);
    callRet1 = gabi::call<s32>(0x0226DBCC, arg0 + 0x28);
    gabi::call<void>(0x0225D57C, callRet1);
    callRet2 = gabi::call<s32>(0x0226DBCC, arg0 + 0x38);
    gabi::call<void>(0x0225D57C, callRet2);
    temp_r29 = gabi::call<s32>(0x0226DBCC, arg0 + 0x18);
    callRet3 = gabi::call<s32>(0x0226D550, (s32)gabi::ea(frame.get()->sp8), arg1);
    gabi::call<void>(0x02267328, temp_r29, callRet3, 0x1002C958, 0, 0);
    temp_r3 = (u32)gabi::call<s32>(0x0226DBCC, arg0 + 0x18);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0x10C), temp_r3, 0x1002C950, 0, 0);
    callRet4 = gabi::call<s32>(0x0226DBCC, arg0 + 0x18);
    gabi::call<void>(0x022645D8, callRet4, 0);
    temp_ret = gabi::call<s32>(0x0226DBCC, arg0 + 0x18);
    temp_f31 = gabi::load<f32>(0x1002BD20u);
    gabi::call<void>(0x022642EC, temp_ret, 0, temp_f31);
    temp_r11 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x48) + 0x6C);
    if (gabi::load<f32>(temp_r11 + 0x20) != temp_f31) {
        temp_r12 = gabi::load<u32>(temp_r11 + 0x10);
        gabi::store<f32>(temp_r11 + 0x20, temp_f31);
        gabi::store<s8>(temp_r12, (s8)1);
    }
    temp_r11_2 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x48) + 0x6C); temp_f0 = gabi::load<f32>(0x1002BD58u);
    if (gabi::load<f32>(temp_r11_2 + 0x24) != temp_f0) {
        temp_r10 = gabi::load<u32>(temp_r11_2 + 0x10);
        gabi::store<f32>(temp_r11_2 + 0x24, temp_f0);
        gabi::store<s8>(temp_r10, (s8)1);
    }
    temp_f13 = gabi::load<f32>(0x100B4BFCu); temp_r10_2 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x48) + 0x6C);
    if (gabi::load<f32>(temp_r10_2 + 0x28) != temp_f13) {
        temp_r12_2 = gabi::load<u32>(temp_r10_2 + 0x10);
        gabi::store<f32>(temp_r10_2 + 0x28, temp_f13);
        gabi::store<s8>(temp_r12_2, (s8)1);
    }
    temp_f13_2 = gabi::load<f32>(0x1002C638u);
    gabi::store<f32>(arg0 + 0x54, gabi::load<f32>(0x100B4BF4u));
    gabi::store<f32>(arg0 + 0x58, temp_f13_2);
    gabi::call<void>(0x0229D66C, arg0, temp_f31);
    temp_r10_3 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x4C) + 0x6C);
    if (gabi::load<f32>(temp_r10_3 + 0x20) != temp_f31) {
        temp_r12_3 = gabi::load<u32>(temp_r10_3 + 0x10);
        gabi::store<f32>(temp_r10_3 + 0x20, temp_f31);
        gabi::store<s8>(temp_r12_3, (s8)1);
    }
    if (gabi::load<f32>(temp_r10_3 + 0x24) != temp_f31) {
        temp_r12_4 = gabi::load<u32>(temp_r10_3 + 0x10);
        gabi::store<f32>(temp_r10_3 + 0x24, temp_f31);
        gabi::store<s8>(temp_r12_4, (s8)1);
    }
    if (gabi::load<f32>(temp_r10_3 + 0x28) != temp_f31) {
        temp_r12_5 = gabi::load<u32>(temp_r10_3 + 0x10);
        gabi::store<f32>(temp_r10_3 + 0x28, temp_f31);
        gabi::store<s8>(temp_r12_5, (s8)1);
    }
    temp_r12_6 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x50) + 0x6C);
    if (gabi::load<f32>(temp_r12_6 + 0x20) != temp_f31) {
        temp_r11_3 = gabi::load<u32>(temp_r12_6 + 0x10);
        gabi::store<f32>(temp_r12_6 + 0x20, temp_f31);
        gabi::store<s8>(temp_r11_3, (s8)1);
    }
    if (gabi::load<f32>(temp_r12_6 + 0x24) != temp_f31) {
        temp_r11_4 = gabi::load<u32>(temp_r12_6 + 0x10);
        gabi::store<f32>(temp_r12_6 + 0x24, temp_f31);
        gabi::store<s8>(temp_r11_4, (s8)1);
    }
    if (gabi::load<f32>(temp_r12_6 + 0x28) != temp_f31) {
        temp_r11_5 = gabi::load<u32>(temp_r12_6 + 0x10);
        gabi::store<f32>(temp_r12_6 + 0x28, temp_f31);
        gabi::store<s8>(temp_r11_5, (s8)1);
    }
    gabi::store<f32>(arg0 + 0x68, temp_f31);
    temp_f0_2 = gabi::load<f32>(0x1002BD28u);
    gabi::store<f32>(arg0 + 0x6C, temp_f31); gabi::store<f32>(arg0 + 0x70, temp_f0_2);
    gabi::call<void>(0x0274DF3C, arg0 + 0x74, 0x40);
    gabi::store<s32>(arg0 + 0x174, 0);
}

VERIFY(0x022A32CC, func_022A32CC);
