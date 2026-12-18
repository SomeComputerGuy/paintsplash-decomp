#include "paintsplash.h"

struct Frame_02302190 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_02302190(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02302190, void, arg0, arg1, arg2);
    gabi::Local<Frame_02302190> frame;
    s32 arg0_00;

    arg0_00 = gabi::call<s32>(0x02379F54, gabi::load<s32>((u32)(arg1 + 0xc)));
    gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>(0x100354D8u)); gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>(0x100354D8u)); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>(0x100354D8u));
    if (arg0_00 != 0) {
        gabi::call<void>(0x02305BE8, arg0_00, (s32)gabi::ea(frame.get()->sp8), arg2);
    }
    gabi::store<u32>((u32)(arg0 + 4), gabi::load<u32>(gabi::ea(frame.get()->spC)));
    gabi::store<u32>((u32)(arg0 + 8), gabi::load<u32>(gabi::ea(frame.get()->sp10)));
    gabi::store<u32>((u32)arg0, gabi::load<u32>(gabi::ea(frame.get()->sp8)));
    return;
}

VERIFY(0x02302190, func_02302190);
