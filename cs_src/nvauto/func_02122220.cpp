#include "paintsplash.h"

struct Frame_02122220 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_02122220(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02122220, void, arg0, arg1);
    gabi::Local<Frame_02122220> frame;

    gabi::call<void>(0x02138B58, arg0 + 0x28);
    if ((s32)gabi::load<u8>(gabi::load<u32>(arg0 + 0x18) + 0x131D) != 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp14), 0); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x1160)); gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x1164));
        gabi::call<void>(0x0217C26C, gabi::load<s32>(gabi::load<u32>(0x100B5F44u) + 0x34), (s32)gabi::ea(frame.get()->sp8));
    }
}

VERIFY(0x02122220, func_02122220);
