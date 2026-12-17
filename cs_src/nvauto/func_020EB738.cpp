#include "paintsplash.h"

struct Frame_020EB738 {
    u8 sp8[0x10];
    u8 sp18[0x14];
};

static void func_020EB738(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x020EB738, void, arg0, arg1, arg2);
    gabi::Local<Frame_020EB738> frame;
    s32 temp_r3;

    gabi::call<void>(0x020FBCCC, (s32)gabi::ea(frame.get()->sp8));
    temp_r3 = gabi::call<s32>(0x020E7B50, arg0, arg2);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020F5BE0, temp_r3, (s32)gabi::ea(frame.get()->sp18), 1, 0, 0);
        gabi::call<void>(0x020FBD80, (s32)gabi::ea(frame.get()->sp8), (s32)gabi::ea(frame.get()->sp18));
        gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp18), 2);
    }
    gabi::call<void>(0x020FB8E0, arg1, (s32)gabi::ea(frame.get()->sp8));
    gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp8), 2);
}

VERIFY(0x020EB738, func_020EB738);
