#include "paintsplash.h"

struct Frame_025DBB8C {
    u8 sp8[0x10];
};

static u32 func_025DBB8C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025DBB8C, u32, arg0);
    gabi::Local<Frame_025DBB8C> frame;
    u32 uVar1;

    gabi::store<s32>(gabi::ea(frame.get()->sp8) + 0 * 4, arg0);
    uVar1 = gabi::call<u32>(0x025DBB1C, (s32)gabi::ea(frame.get()->sp8));
    return uVar1;
}

VERIFY(0x025DBB8C, func_025DBB8C);
