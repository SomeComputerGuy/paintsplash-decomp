#include "paintsplash.h"

struct Frame_022DA60C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_022DA60C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DA60C, void, arg0, arg1);
    gabi::Local<Frame_022DA60C> frame;
    s32 temp_r28;

    temp_r28 = arg0 + 0x9B0;
    if ((gabi::load<s32>(arg0 + 0x9B0) | gabi::load<s32>(arg0 + 0x9B4)) != 0 && gabi::call<s32>(0x02414A40, temp_r28) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(temp_r28 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x9B0));
        gabi::call<void>(0x021172C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(arg0 + 0x9B0, 0);
        gabi::store<s32>(temp_r28 + 4, 0);
    }
    if (arg1 != 0 && (gabi::load<s32>(temp_r28 + 8) | gabi::load<s32>(temp_r28 + 0xC)) != 0 && gabi::call<s32>(0x02414A40, temp_r28 + 8) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(temp_r28 + 0xC)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(temp_r28 + 8));
        gabi::call<void>(0x021172C8, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp10));
        gabi::store<s32>(temp_r28 + 8, 0); gabi::store<s32>(temp_r28 + 0xC, 0);
    }
}

VERIFY(0x022DA60C, func_022DA60C);
