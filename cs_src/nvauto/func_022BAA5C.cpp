#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_022BAA5C {
    u8 mBytes[0x100];
};

static s32 func_022BAA5C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022BAA5C, s32, arg0, arg1);
    gabi::Local<Stack8_022BAA5C> sp8;

    gabi::call<s32>(0x02747AE0, (s32)gabi::ea(sp8.get()), 0x1002F36C);
    return gabi::call<s32>(0x0233E21C, (s32)g_100B5EE4.get(), (s32)gabi::ea(sp8.get())) != 0;
}

VERIFY(0x022BAA5C, func_022BAA5C);
