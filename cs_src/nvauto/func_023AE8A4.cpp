#include "paintsplash.h"

struct Stack8_023AE8A4 {
    u8 mBytes[0x8];
};

static void func_023AE8A4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023AE8A4, void, arg0, arg1);
    gabi::Local<Stack8_023AE8A4> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), gabi::load<s32>(arg0 + 0x1C4));
    gabi::call<s32>(0x0226A5EC, arg1, (s32)gabi::ea(sp8.get()));
    gabi::store<s32>(gabi::ea(sp8.get()), gabi::load<s32>(arg0 + 0x1C8));
    gabi::call<s32>(0x0226A5EC, arg1, (s32)gabi::ea(sp8.get()));
    gabi::store<s32>(gabi::ea(sp8.get()), gabi::load<s32>(arg0 + 0x1CC));
    gabi::call<s32>(0x0226A5EC, arg1, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x023AE8A4, func_023AE8A4);
