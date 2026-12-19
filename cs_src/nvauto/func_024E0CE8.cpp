#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024E0CE8 {
    u8 mBytes[0x14];
};

static void func_024E0CE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x024E0CE8, void, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_024E0CE8> sp8;
    s32 temp_r27;

    temp_r27 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r27, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    gabi::call<s32>(0x021C1880, gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()))), arg2, gabi::load<s32>(arg3 * 4 + 0x100B0000 + 0x5B40));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x024E0CE8, func_024E0CE8);
