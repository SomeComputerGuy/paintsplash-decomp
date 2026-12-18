#include "paintsplash.h"

struct Frame_0245B7AC {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_0245B7AC(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0245B7AC, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0245B7AC> frame;
    u32 temp_r5;
    s32 temp_r3;
    s32 var_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    gabi::call<void>(0x0211E564, arg0);
    temp_r3 = gabi::call<s32>(0x0245B1F4, (s32)gabi::cpu->r[3], arg2, arg3);
    if (temp_r3 < 0) {
        callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
        gabi::store<s32>(callRet0 + 0x14, 1);
        return;
    }
    gabi::store<u32>(gabi::ea(frame.get()->sp8), 0u);
    callRet1 = gabi::call<s32>(0x02006A48, arg1);
    if (callRet1 & 0x40000000 || gabi::call<s32>(0x02006A48, arg1) & 0x1C000000) {
        callRet2 = gabi::call<s32>(0x02006A48, arg1);
        gabi::call<void>(0x02006870, arg1, (s32)gabi::ea(frame.get()->sp8), callRet2);
        temp_r5 = gabi::load<u32>(gabi::ea(frame.get()->sp8)) + 0x14;
        gabi::store<u32>(gabi::ea(frame.get()->sp8), temp_r5);
        gabi::call<void>(0x022232D0, gabi::load<s32>(0x100B5F58u), temp_r3, (s32)temp_r5, arg2);
        var_r3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    } else {
        gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::ea(frame.get()->spC));
        gabi::call<void>(0x022232D0, gabi::load<s32>(0x100B5F58u), temp_r3, (s32)gabi::ea(frame.get()->spC), arg2);
        callRet3 = gabi::call<s32>(0x02006A48, arg1);
        gabi::call<void>(0x020067D4, arg1, (s32)gabi::load<u32>(gabi::ea(frame.get()->sp8)), callRet3);
        var_r3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    }
    gabi::store<s32>(var_r3 + 0x14, 1);
}

VERIFY(0x0245B7AC, func_0245B7AC);
