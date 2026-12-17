#include "paintsplash.h"

struct Frame_02298088 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_02298088(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02298088, void, arg0, arg1);
    gabi::Local<Frame_02298088> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
    gabi::call<void>(0x02294FDC, arg0, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x02298088, func_02298088);
