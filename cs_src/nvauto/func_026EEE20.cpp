#include "paintsplash.h"

struct Frame_026EEE20 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x10];
};

static void func_026EEE20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x026EEE20, void, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Frame_026EEE20> frame;

    if ((s32)gabi::load<u8>(arg0 + 0x14) != 0 && arg5 != 3) {
        gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg2 + 8)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg2 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg2));
        gabi::call<void>(0xC0004D68, (s32)gabi::ea(frame.get()->sp8), arg0 + 0x4C, arg2);
    }
}

VERIFY(0x026EEE20, func_026EEE20);
