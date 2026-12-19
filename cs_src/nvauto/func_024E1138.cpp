#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024E1138 {
    u8 mBytes[0x10];
};

static void func_024E1138(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024E1138, void, arg0, arg1, arg2);
    gabi::Local<Stack8_024E1138> sp8;
    s32 temp_r30;
    s32 temp_r3;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r30, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    temp_r3 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    if (arg2 != 0) {
        gabi::call<s32>(0x021C0DE8, temp_r3);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
        return;
    }
    gabi::call<s32>(0x021C0E44, temp_r3);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024E1138, func_024E1138);
