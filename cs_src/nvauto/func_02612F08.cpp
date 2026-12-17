#include "paintsplash.h"

struct Stack8_02612F08 {
    u8 mBytes[0x44];
};

static void func_02612F08(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02612F08, void, arg0, arg1);
    gabi::Local<Stack8_02612F08> sp8;

    gabi::call<s32>(0x02747A1C, (s32)gabi::ea(sp8.get()), 0x40, 0x1008FC64);
    gabi::call<s32>(0x02630994, gabi::load<s32>(arg0 + 0x50), (s32)gabi::ea(sp8.get()), 0x1008FC58, 0);
    gabi::call<s32>(0x02630994, gabi::load<s32>(arg0 + 0x50), (s32)gabi::ea(sp8.get()), 0x1008FC60, 1);
    gabi::call<s32>(0x02631824, gabi::load<s32>(arg0 + 0x50), (s32)gabi::ea(sp8.get()));
}

VERIFY(0x02612F08, func_02612F08);
