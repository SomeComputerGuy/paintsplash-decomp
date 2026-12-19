#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024E65E4 {
    u8 mBytes[0x10];
};

static s32 func_024E65E4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024E65E4, s32, arg0, arg1, arg2);
    gabi::Local<Stack8_024E65E4> sp8;
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r30, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    temp_r3 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    gabi::call<s32>(0x021BD0E4, temp_r3, arg2);
    temp_r31 = gabi::call<s32>(0x021C11CC, temp_r3, arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x024E65E4, func_024E65E4);
