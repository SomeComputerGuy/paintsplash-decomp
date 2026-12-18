#include "paintsplash.h"

struct Frame_026D26E0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
};

static s32 func_026D26E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026D26E0, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_026D26E0> frame;
    s32 callRet0;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), -1); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), -1);
    callRet0 = gabi::call<s32>(0x026D2408, arg0, arg1, (s32)gabi::ea(frame.get()->sp8));
    if (callRet0 != 0) {
        if (gabi::load<s32>(gabi::ea(frame.get()->sp10)) != 0) {
            return gabi::call<s32>(0x026D25CC, arg0, arg2, arg3, gabi::load<s32>(gabi::ea(frame.get()->sp10)), arg4, arg5);
        }
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) == -1 || gabi::load<s32>(gabi::ea(frame.get()->spC)) == -1) {
            return 0;
        }
        return gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x2CC) + 0x44), arg0, arg2, arg3, gabi::load<s32>(gabi::ea(frame.get()->spC)) + gabi::load<s32>(arg0 + 0x288), gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    }
    return 0;
}

VERIFY(0x026D26E0, func_026D26E0);
