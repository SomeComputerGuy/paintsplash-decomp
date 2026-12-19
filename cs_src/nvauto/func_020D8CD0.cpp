#include "paintsplash.h"

struct Frame_020D8CD0 {
    u8 sp8[0x4];
    u8 spC[0xC];
    u8 sp18[0x10];
    u8 sp28[0x14];
};

static u32 func_020D8CD0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020D8CD0, u32, arg0, arg1);
    gabi::Local<Frame_020D8CD0> frame;
    s32 temp_r3;
    u32 temp_r31;
    u32 temp_r31_2;
    u32 temp_r31_3;
    s32 callRet0;
    s32 callRet1;

    if (arg1 == 0 || (u32)arg1 == gabi::load<u32>(gabi::load<u32>(arg0 + 0x1FB0))) {
        return 0u;
    }
    gabi::call<void>(0x020FB8E0, (s32)gabi::ea(frame.get()->sp8), arg1);
    temp_r3 = gabi::call<s32>(0x020FBF44, (s32)gabi::ea(frame.get()->sp8), 0x10010988, 0);
    if (temp_r3 >= 0) {
        gabi::call<void>(0x020FBE38, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp18), 0, temp_r3);
        gabi::call<void>(0x020FBD80, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp18));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp18), 2);
        if (gabi::load<u32>(gabi::ea(frame.get()->sp8)) <= 0xB) {
            callRet0 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp28), (s32)gabi::ea(frame.get()->spC));
            temp_r31_3 = gabi::call<u32>(0x020D5704, arg0, callRet0);
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp28), 2);
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
            return temp_r31_3;
        }
        callRet1 = gabi::call<s32>(0x020FBB4C, (s32)gabi::ea(frame.get()->sp28), gabi::load<s32>(gabi::ea(frame.get()->spC)));
        temp_r31_2 = gabi::call<u32>(0x020D5704, arg0, callRet1);
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp28), 2);
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
        return temp_r31_2;
    }
    temp_r31 = gabi::load<u32>(gabi::load<u32>(arg0 + 0x1FB0));
    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
    return temp_r31;
}

VERIFY(0x020D8CD0, func_020D8CD0);
