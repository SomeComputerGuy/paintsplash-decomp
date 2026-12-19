#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024EC590 {
    u8 mBytes[0x10];
};

static void func_024EC590(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024EC590, void, arg0, arg1, arg2);
    gabi::Local<Stack8_024EC590> sp8;
    s32 temp_r30;
    s32 temp_r30_2;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r30, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    temp_r30_2 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    gabi::call<s32>(0x021C5B0C, temp_r30_2 + 0x210, gabi::call<s32>(0x0211E564, arg2));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024EC590, func_024EC590);
