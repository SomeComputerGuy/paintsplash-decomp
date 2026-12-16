#include "paintsplash.h"

struct Stack8_021C2000 {
    u8 mBytes[0x84];
};

static void func_021C2000(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021C2000, void, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_021C2000> sp8;

    gabi::call<s32>(0x02747AE0, (s32)gabi::ea(sp8.get()), 0x10021498);
    gabi::call<s32>(0x0211E278, arg0, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x021C2000, func_021C2000);
