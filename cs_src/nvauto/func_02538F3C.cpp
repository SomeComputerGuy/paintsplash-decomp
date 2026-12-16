#include "paintsplash.h"

struct Stack8_02538F3C {
    u8 mBytes[0x10];
};

static void func_02538F3C()
{
    PAINTSPLASH_FUNC(0x02538F3C, void);
    gabi::Local<Stack8_02538F3C> sp8;

    gabi::call<s32>(0x02538D2C, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x022AB0BC, gabi::call<s32>(0x0226DBCC, (s32)gabi::ea(sp8.get())));
    gabi::call<s32>(0x022AB0B0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x02538F3C, func_02538F3C);
