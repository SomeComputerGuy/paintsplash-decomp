#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_0216BB28 {
    u8 mBytes[0x100];
};

static s32 func_0216BB28(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0216BB28, s32, arg0, arg1);
    gabi::Local<Stack8_0216BB28> sp8;

    gabi::call<s32>(0x02747AE0, (s32)gabi::ea(sp8.get()), 0x1001C0CC);
    return gabi::call<s32>(0x0233E21C, (s32)g_100B5EE4.get(), (s32)gabi::ea(sp8.get())) != 0;
}

VERIFY(0x0216BB28, func_0216BB28);
