#include "paintsplash.h"

struct Stack8_022E4A54 {
    u8 mBytes[0x10];
};

static void func_022E4A54(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E4A54, void, arg0, arg1);
    gabi::Local<Stack8_022E4A54> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), arg1);
    gabi::call<s32>(0x022EE248, (s32)gabi::ea(sp8.get()), 0xB);
}

VERIFY(0x022E4A54, func_022E4A54);
