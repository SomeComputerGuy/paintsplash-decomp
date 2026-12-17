#include "paintsplash.h"

struct Stack8_0211E640 {
    u8 mBytes[0x20];
};

static void func_0211E640(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0211E640, void, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_0211E640> sp8;

    gabi::call<s32>(0x02011918, (s32)gabi::ea(sp8.get()), 0, 0);
    gabi::call<s32>(0x02011D3C, (s32)gabi::ea(sp8.get()), arg0, arg2, arg3);
    gabi::call<s32>(0x0211E314, arg1, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x02011918, (s32)gabi::ea(sp8.get()), 1, 0);
}

VERIFY(0x0211E640, func_0211E640);
