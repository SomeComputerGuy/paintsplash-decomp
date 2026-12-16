#include "paintsplash.h"

struct Stack8_0212F194 {
    u8 mBytes[0x10];
};

static s32 func_0212F194(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0212F194, s32, arg0);
    gabi::Local<Stack8_0212F194> sp8;

    gabi::call<s32>(0x0212EB84, arg0, (s32)gabi::ea(sp8.get()));
    return gabi::load<s32>(gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()))) + 0x344C) == 0;
}

VERIFY(0x0212F194, func_0212F194);
