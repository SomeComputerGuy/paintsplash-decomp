#include "paintsplash.h"

struct Frame_025776E4 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_025776E4(s32 arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x025776E4, void, arg0, arg1, arg2, farg0);
    gabi::Local<Frame_025776E4> frame;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 temp_ret;
    s32 var_r30;
    u32 temp_r3;
    u32 var_r31;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;
    s32 callRet4;
    u32 temp_retR4;

    callRet0 = gabi::call<s32>(0x0211E564, arg1);
    temp_ret = gabi::call<s32>(0x02318438, gabi::load<s32>(0x100B5F08u), callRet0); temp_retR4 = gabi::cpu->r[4];
    temp_r3 = (u32)temp_ret;
    var_r31 = temp_r3;
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x974) + 0xB4), temp_r3, temp_retR4, gabi::load<f32>(arg2), gabi::load<f32>(arg2 + 4), gabi::load<f32>(arg2 + 8));
    gabi::call<void>(0x02261DA8, (s32)var_r31, farg0);
    gabi::call<void>(0x022634A0, (s32)var_r31, 1, farg0);
    temp_r3_2 = gabi::call<s32>(0x02323844, gabi::load<s32>(0x100B5EF0u));
    callRet1 = gabi::call<s32>(0x02320708, temp_r3_2);
    if (callRet1 == 0) {
        gabi::call<void>(0x02318510, (s32)var_r31);
        gabi::call<void>(0x0231876C, gabi::load<s32>(0x100B5F08u));
        callRet2 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet2 + 0x14, 1);
    } else {
        temp_r3_3 = gabi::call<s32>(0x02320708, temp_r3_2);
        var_r30 = temp_r3_3;
        callRet3 = gabi::call<s32>(0x02317740, temp_r3_3);
        if (callRet3 != 0) {
            do {
                temp_r3_4 = gabi::call<s32>(0x02317740, var_r30);
                var_r30 = temp_r3_4;
            } while (gabi::call<s32>(0x02317740, temp_r3_4) != 0);
        }
        gabi::call<void>(0x02318594, (s32)var_r31, var_r30);
        gabi::call<void>(0x0231876C, gabi::load<s32>(0x100B5F08u));
        callRet4 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet4 + 0x14, 1);
    }
    if (var_r31 != 0u) {
        var_r31 = (u32)gabi::call<s32>(0x022692E4, (s32)var_r31);
    }
    gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
    gabi::call<void>(0x02414A6C, (s32)gabi::ea(frame.get()->sp8), (s32)var_r31);
    if (var_r31 != 0u) {
        var_r31 = gabi::load<u32>(var_r31 + 0x14);
    }
    gabi::store<s32>(arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->spC))); gabi::store<u32>(arg0 + 8, var_r31); gabi::store<s32>(arg0 + 0xC, 0);
}

VERIFY(0x025776E4, func_025776E4);
