#include "paintsplash.h"

struct Stack8_020E81B8 {
    u8 mBytes[0x8];
};

static s32 func_020E81B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020E81B8, s32, arg0);
    gabi::Local<Stack8_020E81B8> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), 0);
    gabi::call<s32>(0x020E8114, arg0, (s32)gabi::ea(sp8.get()), 0);
    return gabi::load<s32>(gabi::ea(sp8.get()));
}

VERIFY(0x020E81B8, func_020E81B8);
