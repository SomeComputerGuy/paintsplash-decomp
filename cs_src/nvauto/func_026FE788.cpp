#include "paintsplash.h"

struct Frame_026FE788 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4C];
};

static s32 func_026FE788(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026FE788, s32, arg0, arg1);
    gabi::Local<Frame_026FE788> frame;
    u32 var_r0;
    s32 callRet0;
    s32 callRet1;

    callRet0 = gabi::call<s32>(0x026F9DBC, arg1, (s32)gabi::ea(frame.get()->sp8), 0);
    if (callRet0 == 0) {
        return 0;
    }
    gabi::store<s32>(arg0 + 0x48C, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg0 + 0x494, gabi::load<s32>(gabi::ea(frame.get()->sp10))); gabi::store<s32>(arg0 + 0x490, gabi::load<s32>(gabi::ea(frame.get()->spC)));
    gabi::call<void>(0x026F9CF0, arg1, (s32)gabi::ea(frame.get()->sp14));
    callRet1 = gabi::call<s32>(0x026F9304, gabi::load<s32>(arg1 + 4));
    gabi::store<u32>(arg0 + 0x1F4, gabi::load<u32>(callRet1));
    gabi::call<void>(0x026F9AB0, arg0 + 0x1C8, (s32)gabi::ea(frame.get()->sp14));
    var_r0 = gabi::load<u32>(arg0 + 0x1F4);
    if (var_r0 > 0x10) {
        var_r0 = 0x10u;
    }
    gabi::store<u32>(arg0 + 0x49C, var_r0);
    return 1;
}

VERIFY(0x026FE788, func_026FE788);
