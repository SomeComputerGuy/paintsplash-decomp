#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_02538FC8 {
    u8 mBytes[0x10];
};

static void func_02538FC8()
{
    PAINTSPLASH_FUNC(0x02538FC8, void);
    gabi::Local<Stack8_02538FC8> sp8;

    gabi::call<s32>(0x02538D2C, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x022AB0D4, gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(sp8.get())));
    gabi::call<s32>(0x022AB0C8);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x02538FC8, func_02538FC8);
