#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024E3EC4 {
    u8 mBytes[0x10];
};

static void func_024E3EC4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024E3EC4, void, arg0, arg1, arg2);
    gabi::Local<Stack8_024E3EC4> sp8;
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r30, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    gabi::store<s8>(gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()))) + 0x3095, (s8)arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024E3EC4, func_024E3EC4);
