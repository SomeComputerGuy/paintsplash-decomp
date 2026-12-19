#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02566B04 {
    u8 mBytes[0x8];
};

static void func_02566B04(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02566B04, void, arg0);
    gabi::Local<Stack8_02566B04> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), gabi::call<s32>(0x0226DBCC, arg0));
    gabi::call<s32>(0x022EF89C, (s32)gabi::ea(sp8.get()));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02566B04, func_02566B04);
