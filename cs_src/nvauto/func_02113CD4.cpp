#include "paintsplash.h"

struct Frame_02113CD4 {
    u8 sp8[0x4];
    u8 spC[0xC];
};

static void func_02113CD4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02113CD4, void, arg0);
    gabi::Local<Frame_02113CD4> frame;

    gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0));
    gabi::call<void>(0x0211D010, gabi::load<s32>(0x100B5F3Cu), (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x02113CD4, func_02113CD4);
