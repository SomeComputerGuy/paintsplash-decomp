#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024E2E8C {
    u8 mBytes[0x10];
};

static void func_024E2E8C(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024E2E8C, void, arg0, arg1, arg2);
    gabi::Local<Stack8_024E2E8C> sp8;
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r30, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    gabi::call<s32>(0x021C0BEC, gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()))), 1, arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024E2E8C, func_024E2E8C);
