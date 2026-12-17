#include "paintsplash.h"

struct Frame_02305054 {
    u8 sp8[0x2];
    u8 spA[0x2];
    u8 spC[0xC];
};

static void func_02305054(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02305054, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Frame_02305054> frame;
    s32 temp_r11;

    gabi::store<s16>(gabi::ea(frame.get()->spA), (s16)arg1); temp_r11 = arg3 << 5; gabi::store<s16>(gabi::ea(frame.get()->sp8), (s16)arg0); gabi::store<s16>(gabi::ea(frame.get()->spC), (s16)arg2);
    gabi::call<void>(0x02304F60, (s32)gabi::ea(frame.get()->sp8), arg4, gabi::load<f32>(arg4 + temp_r11), gabi::load<f32>(arg4 + temp_r11 + 4));
}

VERIFY(0x02305054, func_02305054);
