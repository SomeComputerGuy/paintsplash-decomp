#include "paintsplash.h"

struct Frame_0216BD58 {
    u8 sp8[0x4];
    u8 spC[0x4];
};

static void func_0216BD58(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216BD58, void, arg0);
    gabi::Local<Frame_0216BD58> frame;

    if ((s32)gabi::load<u8>(arg0 + 0x470) != 0) {
        gabi::store<u8>(arg0 + 0x470, 0u);
        gabi::store<s32>(gabi::ea(frame.get()->spC), gabi::load<s32>(arg0 + 0x464)); gabi::store<s32>(gabi::ea(frame.get()->sp8), gabi::load<s32>(arg0 + 0x460));
        gabi::call<void>(0x0216B9C8, arg0, (s32)gabi::ea(frame.get()->sp8));
        gabi::store<s32>(arg0 + 0x460, 0); gabi::store<s32>(arg0 + 0x464, 0);
    }
}

VERIFY(0x0216BD58, func_0216BD58);
