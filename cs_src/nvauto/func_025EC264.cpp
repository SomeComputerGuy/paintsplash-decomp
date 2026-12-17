#include "paintsplash.h"

struct Frame_025EC264 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0xC];
};

static void func_025EC264(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025EC264, void, arg0, arg1);
    gabi::Local<Frame_025EC264> frame;

    if ((s32)gabi::load<u8>(gabi::load<s32>(arg0 + 0xAC) * 0x30 + 0x10090000 + -0x54D2) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg1)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg1 + 4)); gabi::store<s32>(gabi::ea(frame.get()->sp10), gabi::load<s32>(arg1 + 8)); gabi::store<s32>(gabi::ea(frame.get()->sp14), gabi::load<s32>(arg1 + 0xC));
        gabi::call<void>(0x025EC1D4, gabi::load<s32>(arg0 + 0x1A24), (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x025EC264, func_025EC264);
