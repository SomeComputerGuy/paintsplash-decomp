#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024EBCAC {
    u8 mBytes[0x10];
};

static void func_024EBCAC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x024EBCAC, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Stack8_024EBCAC> sp8;
    s32 temp_r29;
    s32 temp_r29_2;
    s32 temp_r31;

    temp_r29 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r29, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    temp_r29_2 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    temp_r31 = gabi::call<s32>(0x0211E564, arg2);
    gabi::call<s32>(0x021C2448, temp_r29_2, temp_r31, gabi::call<s32>(0x0211E564, arg3), arg4);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024EBCAC, func_024EBCAC);
