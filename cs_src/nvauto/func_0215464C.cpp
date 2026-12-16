#include "paintsplash.h"

struct Stack8_0215464C {
    u8 mBytes[0x84];
};

static void func_0215464C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0215464C, void, arg0, arg1);
    gabi::Local<Stack8_0215464C> sp8;

    gabi::call<s32>(0x02747AE0, (s32)gabi::ea(sp8.get()), 0x1001B07C);
    gabi::call<s32>(0x0211E278, arg0, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x0215464C, func_0215464C);
