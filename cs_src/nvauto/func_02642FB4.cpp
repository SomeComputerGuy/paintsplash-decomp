#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02642FB4 {
    u8 mBytes[0x20];
};

static void func_02642FB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02642FB4, void, arg0);
    gabi::Local<Stack8_02642FB4> sp8;

    gabi::call<s32>(0x02747AE0, (s32)gabi::ea(sp8.get()), 0x100937BC);
    gabi::call<s32>(0x0222199C, (s32)g_100B5F58.get(), (s32)gabi::ea(sp8.get()));
}

VERIFY(0x02642FB4, func_02642FB4);
