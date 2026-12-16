#include "paintsplash.h"

struct Stack8_021545FC {
    u8 mBytes[0x84];
};

static void func_021545FC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x021545FC, void, arg0, arg1, arg2);
    gabi::Local<Stack8_021545FC> sp8;

    gabi::call<s32>(0x02747AE0, (s32)gabi::ea(sp8.get()), 0x1001B070);
    gabi::call<s32>(0x0211E278, arg0, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x021545FC, func_021545FC);
