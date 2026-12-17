#include "paintsplash.h"

struct Stack8_02339C60 {
    u8 mBytes[0x100];
};

static void func_02339C60(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02339C60, void, arg0, arg1, arg2);
    gabi::Local<Stack8_02339C60> sp8;

    if (gabi::call<s32>(0x0233977C, arg1, arg2, (s32)gabi::ea(sp8.get())) == 0) {
        gabi::call<s32>(0x023396A0, arg0, arg1);
        return;
    }
    gabi::call<s32>(0x023396A0, arg0, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x02339C60, func_02339C60);
