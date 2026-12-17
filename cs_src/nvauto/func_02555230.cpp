#include "paintsplash.h"

struct Frame_02555230 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x1];
    u8 sp11[0x3];
    u8 sp14[0x4];
    u8 sp18[0x10];
};

static void func_02555230(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02555230, void, arg0, arg1, arg2, arg3);
    gabi::Local<Frame_02555230> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), 0);
    gabi::store<s32>(arg0, gabi::load<s32>(arg2));
    gabi::store<s32>(gabi::ea(frame.get()->sp8), arg3);
    gabi::store<s32>(arg0 + 4, gabi::load<s32>(arg2 + 4));
    gabi::store<s32>(gabi::ea(frame.get()->sp14), 0);
    gabi::store<s32>(arg0 + 8, gabi::load<s32>(arg2 + 8));
    gabi::store<s8>(gabi::ea(frame.get()->sp10), (s8)1); gabi::store<s8>(gabi::ea(frame.get()->sp11), (s8)1); gabi::store<s8>(gabi::ea(frame.get()->sp18), (s8)1);
    gabi::call<void>(0x0228C2E8, arg1, arg2, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x02555230, func_02555230);
