#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024F8764 {
    u8 mBytes[0x14];
};

static void func_024F8764(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024F8764, void, arg0, arg1);
    gabi::Local<Stack8_024F8764> sp8;
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r31, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    gabi::call<s32>(0x021C0BE4, gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()))));
    gabi::call<s32>(0x021B56C0, temp_r31);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024F8764, func_024F8764);
