#include "paintsplash.h"

struct Stack8_022E32F4 {
    u8 mBytes[0x10];
};

static void func_022E32F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E32F4, void, arg0, arg1);
    gabi::Local<Stack8_022E32F4> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), arg1);
    gabi::call<s32>(0x022EE248, (s32)gabi::ea(sp8.get()), 3);
}

VERIFY(0x022E32F4, func_022E32F4);
