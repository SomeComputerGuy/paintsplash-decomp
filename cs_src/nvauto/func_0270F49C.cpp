#include "paintsplash.h"

struct Frame_0270F49C {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static s32 func_0270F49C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0270F49C, s32, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_0270F49C> frame;
    s32 temp_r30;
    s32 temp_r3;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), 0); gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
    temp_r30 = gabi::call<s32>(0x0270DCBC, arg0, arg1);
    temp_r3 = gabi::call<s32>(0x0270F120, arg0, 2, (s32)gabi::ea(frame.get()->sp8), arg3);
    if (temp_r3 == 0 && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r30 + 0x18) + 0x3C), temp_r30, arg2, arg3) != 0) {
        return -0x989678;
    }
    return temp_r3;
}

VERIFY(0x0270F49C, func_0270F49C);
