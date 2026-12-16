#include "paintsplash.h"

struct Stack8_0200E80C {
    u8 mBytes[0x24];
};

static void func_0200E80C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0200E80C, void, arg0, arg1);
    gabi::Local<Stack8_0200E80C> sp8;

    gabi::call<s32>(0x0211E278, (s32)gabi::ea(sp8.get()), arg1);
    if (gabi::call<s32>(0x02012B78, arg0 + 0xBC, (s32)gabi::ea(sp8.get())) == gabi::load<u32>(arg0 + 0xC0)) {
        gabi::call<s32>(0x020130D0, arg0 + 0xBC, (s32)gabi::ea(sp8.get()));
    }
    gabi::call<s32>(0x02011918, (s32)gabi::ea(sp8.get()), 1, 0);
}

VERIFY(0x0200E80C, func_0200E80C);
