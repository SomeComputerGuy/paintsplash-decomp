#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02563DB4 {
    u8 mBytes[0x14];
};

static void func_02563DB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02563DB4, void, arg0);
    gabi::Local<Stack8_02563DB4> sp8;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x022DEE38, (s32)gabi::ea(sp8.get()), (s32)g_100B5F04.get(), 0);
    gabi::call<s32>(0x022DE9FC, arg0, gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(sp8.get())));
}

VERIFY(0x02563DB4, func_02563DB4);
