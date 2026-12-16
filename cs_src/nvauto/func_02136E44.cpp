#include "paintsplash.h"

struct Stack8_02136E44 {
    u8 mBytes[0x10];
};

static void func_02136E44()
{
    PAINTSPLASH_FUNC(0x02136E44, void);
    gabi::Local<Stack8_02136E44> sp8;

    gabi::call<s32>(0x0212EB84, gabi::load<s32>(0x100B5F40u), (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x021B25D0, gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()))));
}

VERIFY(0x02136E44, func_02136E44);
