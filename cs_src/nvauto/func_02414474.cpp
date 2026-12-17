#include "paintsplash.h"

struct Frame_02414474 {
    u8 sp8[0x8];
};

static s32 func_02414474(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02414474, s32, arg0);
    gabi::Local<Frame_02414474> frame;

    gabi::store<s32>(gabi::ea(frame.get()->sp8), 0);
    gabi::call<void>(0xC00045C0, gabi::load<s32>(arg0), 0x024146CC, (s32)gabi::ea(frame.get()->sp8));
    return gabi::load<s32>(gabi::ea(frame.get()->sp8));
}

VERIFY(0x02414474, func_02414474);
