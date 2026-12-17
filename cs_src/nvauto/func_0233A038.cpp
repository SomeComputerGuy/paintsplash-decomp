#include "paintsplash.h"

struct Stack8_0233A038 {
    u8 mBytes[0x100];
};

static void func_0233A038(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x0233A038, void, arg0, arg1, arg2);
    gabi::Local<Stack8_0233A038> sp8;

    if (gabi::call<s32>(0x0233977C, arg1, arg2, (s32)gabi::ea(sp8.get())) == 0) {
        gabi::call<s32>(0x02339FA8, arg0, arg1, 0);
        return;
    }
    gabi::call<s32>(0x02339FA8, arg0, (s32)gabi::ea(sp8.get()), 0);
}

VERIFY(0x0233A038, func_0233A038);
