#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024E07CC {
    u8 mBytes[0x10];
};

static void func_024E07CC(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024E07CC, void, arg0, arg1, arg2);
    gabi::Local<Stack8_024E07CC> sp8;
    s32 temp_r30;
    s32 temp_r31;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg1));
    gabi::call<s32>(0x021AE9C0, temp_r30, (s32)gabi::ea(sp8.get()), arg2, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    temp_r31 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::load<s32>(gabi::load<u32>(temp_r31 + 0x2BCC)));
}

VERIFY(0x024E07CC, func_024E07CC);
