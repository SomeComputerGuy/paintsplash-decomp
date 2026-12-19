#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024E2DFC {
    u8 mBytes[0x14];
};

static void func_024E2DFC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024E2DFC, void, arg0, arg1);
    gabi::Local<Stack8_024E2DFC> sp8;
    s32 temp_r31;
    s32 temp_r31_2;

    temp_r31 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r31, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    temp_r31_2 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x021C0C38, temp_r31_2, 0);
}

VERIFY(0x024E2DFC, func_024E2DFC);
