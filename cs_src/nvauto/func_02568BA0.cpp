#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02568BA0 {
    u8 mBytes[0x8];
};

static void func_02568BA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02568BA0, void, arg0);
    gabi::Local<Stack8_02568BA0> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), gabi::call<s32>(0x0226DBCC, arg0));
    gabi::call<s32>(0x022EE274, (s32)gabi::ea(sp8.get()));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02568BA0, func_02568BA0);
