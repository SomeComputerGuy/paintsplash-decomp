#include "paintsplash.h"

struct Stack8_022E3990 {
    u8 mBytes[0x8];
};

static void func_022E3990(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E3990, void, arg0, arg1);
    gabi::Local<Stack8_022E3990> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), arg1);
    gabi::call<s32>(0x022EBB3C, arg1);
    gabi::call<s32>(0x022EE264, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x022E3990, func_022E3990);
