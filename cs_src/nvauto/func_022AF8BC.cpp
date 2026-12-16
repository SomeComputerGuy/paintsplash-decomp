#include "paintsplash.h"

struct Stack8_022AF8BC {
    u8 mBytes[0x10];
};

static void func_022AF8BC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022AF8BC, void, arg0, arg1);
    gabi::Local<Stack8_022AF8BC> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), arg1);
    if (arg1 != 0) {
        gabi::call<s32>(0x02294498, arg0, (s32)gabi::ea(sp8.get()));
    }
}

VERIFY(0x022AF8BC, func_022AF8BC);
