#include "paintsplash.h"

struct Frame_027057C4 {
    u8 sp8[0x4];
};

static s32 func_027057C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x027057C4, s32, arg0, arg1);
    gabi::Local<Frame_027057C4> frame;

    gabi::store<s32>(arg0 + 4, arg1);
    gabi::store<s32>(gabi::ea(frame.get()->sp8), 0);
    gabi::call<void>(0x0267D640, arg1, (s32)gabi::ea(frame.get()->sp8));
    gabi::store<s32>(arg0 + 0x28, gabi::load<s32>(gabi::ea(frame.get()->sp8)));
    return (s32)(gabi::load<s32>(gabi::ea(frame.get()->sp8)) + 0x3F & 0xFFFFFFC0u);
}

VERIFY(0x027057C4, func_027057C4);
