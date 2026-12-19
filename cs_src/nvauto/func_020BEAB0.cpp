#include "paintsplash.h"

struct Frame_020BEAB0 {
    u8 sp8[0xC];
    u8 sp14[0x14];
};

static s32 func_020BEAB0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020BEAB0, s32, arg0);
    gabi::Local<Frame_020BEAB0> frame;
    s32 temp_r3;
    s32 callRet0;

    temp_r3 = gabi::call<s32>(0x020B7828, arg0, 0x29);
    if (temp_r3 != 0) {
        gabi::call<void>(0x020B78A4, arg0, (s32)gabi::ea(frame.get()->sp8));
        if (gabi::load<s32>(gabi::ea(frame.get()->sp8)) != 0x6B) {
            gabi::call<void>(0x020B7CA0, arg0, (s32)gabi::ea(frame.get()->sp14), 0x1000E658);
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
            gabi::call<void>(0x020B7A9C, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020B7A20, arg0, (s32)gabi::ea(frame.get()->sp14), (s32)gabi::ea(frame.get()->sp8));
            gabi::call<void>(0x020FBA7C, (s32)gabi::ea(frame.get()->sp14), 2);
        } else {
            gabi::call<void>(0x020F96E8, temp_r3, (s32)gabi::ea(frame.get()->sp8));
            callRet0 = gabi::call<s32>(0x020BE5EC, arg0);
            gabi::call<void>(0x020F95C0, temp_r3, callRet0);
        }
    }
    return temp_r3;
}

VERIFY(0x020BEAB0, func_020BEAB0);
