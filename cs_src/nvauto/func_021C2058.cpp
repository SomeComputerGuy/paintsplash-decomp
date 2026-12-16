#include "paintsplash.h"

struct Stack8_021C2058 {
    u8 mBytes[0x84];
};

static void func_021C2058(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C2058, void, arg0, arg1);
    gabi::Local<Stack8_021C2058> sp8;

    gabi::call<s32>(0x02747AE0, (s32)gabi::ea(sp8.get()), 0x100214A8);
    gabi::call<s32>(0x0211E278, arg0, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x021C2058, func_021C2058);
