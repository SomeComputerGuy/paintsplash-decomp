#include "paintsplash.h"

struct Frame_02732C7C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static s32 func_02732C7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02732C7C, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02732C7C> frame;
    s32 temp_r30;
    u32 temp_r31;
    u32 temp_r3;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<u32>(gabi::ea(frame.get()->spC), 0u);
    if (arg3 == 0) {
        return 0;
    }
    callRet0 = gabi::call<s32>(0x02734034, arg0 + 0x48, (s32)gabi::ea(frame.get()->sp8));
    if (!(callRet0 & 1)) {
        gabi::store<s8>(arg3, (s8)1);
    }
    callRet1 = gabi::call<s32>(0x0270A7C0, arg1, 0, gabi::load<s32>(arg0 + 0xA4));
    if (callRet1 != 0) {
        return gabi::load<s32>(gabi::ea(frame.get()->sp8));
    }
    temp_r3 = gabi::load<u32>(arg1 * 4 + gabi::load<s32>(arg0 + 0xA0));
    temp_r31 = gabi::load<u32>(gabi::ea(frame.get()->spC)) + gabi::load<s32>(temp_r3 + 0x3C);
    temp_r30 = gabi::load<s32>(gabi::ea(frame.get()->sp8)) + (temp_r31 < gabi::load<u32>(gabi::ea(frame.get()->spC)));
    gabi::store<u32>(gabi::ea(frame.get()->spC), temp_r31); gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r30);
    callRet2 = gabi::call<s32>(0x0273557C, (s32)temp_r3, arg2);
    return temp_r30 + (temp_r31 + callRet2 < temp_r31);
}

VERIFY(0x02732C7C, func_02732C7C);
