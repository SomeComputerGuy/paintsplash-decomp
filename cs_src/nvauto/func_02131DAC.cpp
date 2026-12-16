#include "paintsplash.h"

struct Stack8_02131DAC {
    u8 mBytes[0x84];
};

static void func_02131DAC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02131DAC, void, arg0, arg1);
    gabi::Local<Stack8_02131DAC> sp8;

    gabi::call<s32>(0x02747AE0, (s32)gabi::ea(sp8.get()), 0x100179E0);
    gabi::call<s32>(0x0211E278, arg0, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x02131DAC, func_02131DAC);
