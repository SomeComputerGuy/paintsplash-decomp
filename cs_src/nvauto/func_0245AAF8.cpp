#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_0245AAF8 {
    u8 mBytes[0x100];
};

static void func_0245AAF8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0245AAF8, void, arg0, arg1);
    gabi::Local<Stack8_0245AAF8> sp8;

    gabi::call<s32>(0x0211E564, arg0);
    gabi::call<s32>(0x02747AE0, (s32)gabi::ea(sp8.get()), 0x10049FBC);
    gabi::call<s32>(0x02115FC4, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()), (s32)gabi::ea(sp8.get()), arg1);
    gabi::call<s32>(0x02004CD4, arg1);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0245AAF8, func_0245AAF8);
