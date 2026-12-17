#include "paintsplash.h"

struct Frame_0256373C {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_0256373C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0256373C, void, arg0);
    gabi::Local<Frame_0256373C> frame;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg0 + 8));
    gabi::call<void>(0x022E1190, (s32)gabi::ea(frame.get()->sp8), 0);
    gabi::store<s32>(temp_r3 + 0x14, 1);
}

VERIFY(0x0256373C, func_0256373C);
