#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_025A4628 {
    u8 mBytes[0x14];
};

static void func_025A4628(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025A4628, void, arg0);
    gabi::Local<Stack8_025A4628> sp8;

    gabi::call<s32>(0x022D90C8, (s32)gabi::ea(sp8.get()), gabi::call<s32>(0x022D9420, (s32)g_100B5EF4.get()));
    gabi::call<s32>(0x021C76A0, gabi::call<s32>(0x0225A598, gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(sp8.get()))), arg0, 1, 0);
}

VERIFY(0x025A4628, func_025A4628);
