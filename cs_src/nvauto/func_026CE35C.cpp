#include "paintsplash.h"

struct Frame_026CE35C {
    u8 sp8[0x4];
};

static void func_026CE35C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026CE35C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_026CE35C> frame;
    s32 temp_r29;
    s32 temp_r30;
    u8 temp_r0;

    temp_r30 = arg2 * 0xC; temp_r29 = gabi::load<s32>(arg3); temp_r0 = gabi::load<u8>(arg1 + 0xC);
    gabi::call<void>(0x026B9978, arg0 + temp_r30, (s32)gabi::load<u8>(arg1 + 0xD), temp_r0 & 0xF, temp_r0 >> 4 & 0xF);
    gabi::call<void>(0x026B9A58, gabi::load<f32>(arg1 + 0x18), gabi::load<f32>(arg1 + 0x1C));
    gabi::store<s32>(gabi::ea(frame.get()->sp8), temp_r29);
    gabi::call<void>(0x026CE304, arg0, arg1 + 0x3C, arg0 + temp_r30, arg2, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x026CE35C, func_026CE35C);
