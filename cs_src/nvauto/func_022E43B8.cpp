#include "paintsplash.h"

struct Stack8_022E43B8 {
    u8 mBytes[0x8];
};

static void func_022E43B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E43B8, void, arg0, arg1);
    gabi::Local<Stack8_022E43B8> sp8;

    if (gabi::call<s32>(0x0225A580, arg1) != 0) {
        gabi::call<s32>(0x02267FB4, arg1, 0x10033BF4);
    }
    gabi::store<s32>(gabi::ea(sp8.get()), arg1);
    gabi::call<s32>(0x022EE248, (s32)gabi::ea(sp8.get()), 5);
}

VERIFY(0x022E43B8, func_022E43B8);
