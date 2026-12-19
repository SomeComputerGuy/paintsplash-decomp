#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024E194C {
    u8 mBytes[0x14];
};

static void func_024E194C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x024E194C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_024E194C> sp8;
    s32 temp_r29;
    u32 temp_r3;

    temp_r29 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r29, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    temp_r3 = (u32)gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    gabi::store<s32>(temp_r3 + 0x1F8, gabi::load<s32>(temp_r3 + 0x1F8) & ~arg2);
    gabi::store<s32>(temp_r3 + 0x1FC, gabi::load<s32>(temp_r3 + 0x1FC) & ~arg3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024E194C, func_024E194C);
