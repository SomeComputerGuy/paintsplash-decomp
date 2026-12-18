#include "paintsplash.h"

struct Frame_0251DCB0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_0251DCB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0251DCB0, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_0251DCB0> frame;
    f32 temp_f31;
    s32 temp_r30;
    s32 temp_r31;
    s32 var_r28;
    u32 var_r31;
    u32 temp_r31_2;
    u32 temp_r31_3;
    u32 temp_r31_4;
    u32 temp_r3;
    u32 temp_r3_2;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    s32 callRet5;
    s32 callRet6;
    s32 callRet7;
    s32 callRet8;
    s32 callRet9;
    s32 callRet10;
    s32 callRet11;
    s32 callRet12;
    s32 callRet13;
    s32 callRet14;
    s32 callRet15;
    s32 callRet16;
    s32 callRet17;
    s32 callRet18;
    s32 callRet19;
    s32 callRet20;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg0 + 0xC));
    temp_r30 = gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(frame.get()->sp8));
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    if (gabi::load<s32>(callRet0 + 0x68) & 0x80000000u) {
        callRet1 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet2 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet1 + 0x34));
        gabi::store<s32>(callRet2, 0);
        callRet3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        temp_r31 = gabi::load<s32>(callRet3 + 0x34) + 0x10;
        temp_f31 = gabi::call<f32>(0x02260AF4, temp_r30);
        callRet4 = gabi::call<s32>(0x02115538, temp_r31);
        gabi::store<f32>(callRet4, temp_f31);
    }
    callRet5 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    var_r31 = gabi::call<u32>(0x02115040, gabi::load<s32>(callRet5 + 0x34));
    var_r28 = 0;
    if (var_r31 >= 1) {
        if (var_r31 != 1) {
            if (var_r31 != 2) {
                var_r28 = 1;
                goto block_12;
            }
            if (gabi::load<u32>(temp_r30 + 0x52C) >> 0x10 & 1) {
                gabi::call<void>(0x025133B4, temp_r30);
                temp_r31_2 = gabi::load<u32>(temp_r30 + 0x974);
                callRet6 = gabi::call<s32>(0x0211E564, arg5);
                gabi::call_ptr<void>(gabi::load<u32>(temp_r31_2 + 0x10C), temp_r30, callRet6, 0, 0);
                temp_r3 = (u32)gabi::call<s32>(0x0225B5D8, temp_r30);
                gabi::store<s32>(temp_r3 + 0x18, (s32)(gabi::load<s32>(temp_r3 + 0x18) & 0xEFFFFFFFu));
                callRet7 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
                gabi::call<void>(0x021151A0, gabi::load<s32>(callRet7 + 0x34) + 0x10);
                gabi::call<void>(0x02262F08, temp_r30, (f32)gabi::cpu->f[1].ps0);
                callRet8 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
                callRet9 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet8 + 0x34));
                gabi::store<s32>(callRet9, 3);
                callRet10 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
                gabi::store<s32>(callRet10 + 0x14, 0);
                return;
            }
            gabi::call<void>(0x0226842C, temp_r30);
            goto block_12;
        }
        goto block_7;
    }
    gabi::call<void>(0x02512EAC, temp_r30);
    temp_r31_3 = gabi::load<u32>(temp_r30 + 0x974);
    callRet11 = gabi::call<s32>(0x0211E564, arg3);
    gabi::call_ptr<void>(gabi::load<u32>(temp_r31_3 + 0x10C), temp_r30, callRet11, 0, 0);
    callRet12 = gabi::call<s32>(0x0211E564, arg1);
    gabi::call<void>(0x022683A0, temp_r30, callRet12);
    gabi::call<void>(0x0226846C, temp_r30);
    gabi::call<void>(0x0224FDF8, (s32)gabi::cpu->r[3]);
    var_r31 = 1u;
    temp_r3_2 = (u32)gabi::call<s32>(0x0225B5D8, temp_r30);
    gabi::store<s32>(temp_r3_2 + 0x18, gabi::load<s32>(temp_r3_2 + 0x18) | 0x10000000);
block_7:
    gabi::call<void>(0x0226842C, temp_r30);
    gabi::call<void>(0x0226846C, temp_r30);
    callRet13 = gabi::call<s32>(0x0224FEA4, (s32)gabi::cpu->r[3]);
    if (callRet13 != 0) {
        gabi::call<void>(0x02512F68, temp_r30);
        temp_r31_4 = gabi::load<u32>(temp_r30 + 0x974);
        callRet14 = gabi::call<s32>(0x0211E564, arg4);
        gabi::call_ptr<void>(gabi::load<u32>(temp_r31_4 + 0x10C), temp_r30, callRet14, 0, 0);
        callRet15 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        callRet16 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet15 + 0x34));
        gabi::store<s32>(callRet16, 2);
        callRet17 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet17 + 0x14, 0);
        return;
    }
block_12:
    callRet18 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    callRet19 = gabi::call<s32>(0x02114EEC, gabi::load<s32>(callRet18 + 0x34));
    gabi::store<u32>(callRet19, var_r31);
    callRet20 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet20 + 0x14, var_r28);
}

VERIFY(0x0251DCB0, func_0251DCB0);
