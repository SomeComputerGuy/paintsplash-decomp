#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_022E1868 {
    u8 mBytes[0x10];
};

static void func_022E1868(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022E1868, void, arg0);
    gabi::Local<Stack8_022E1868> sp8;

    gabi::call<s32>(0x022DEE38, (s32)gabi::ea(sp8.get()), (s32)g_100B5F04.get(), arg0);
    gabi::call<s32>(0x022DDE74, gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(sp8.get())));
}

VERIFY(0x022E1868, func_022E1868);
