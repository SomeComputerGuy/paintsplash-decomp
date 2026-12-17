#include "paintsplash.h"

struct Frame_022F15E8 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x8];
};

static void func_022F15E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F15E8, void, arg0, arg1);
    gabi::Local<Frame_022F15E8> frame;

    gabi::call<void>(0x02379F54, gabi::load<s32>(arg1));
    gabi::call<void>(0x02305BF8, (s32)gabi::cpu->r[3], (s32)gabi::ea(frame.get()->sp8), arg1 + 0x224);
    gabi::store<s32>(arg0, gabi::load<s32>(gabi::ea(frame.get()->sp8))); gabi::store<s32>(arg0 + 8, gabi::load<s32>(gabi::ea(frame.get()->sp10))); gabi::store<s32>(arg0 + 4, gabi::load<s32>(gabi::ea(frame.get()->spC)));
}

VERIFY(0x022F15E8, func_022F15E8);
