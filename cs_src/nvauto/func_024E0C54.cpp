#include "paintsplash.h"
#include "g_globals.h"

struct Stack8_024E0C54 {
    u8 mBytes[0x14];
};

static u8 func_024E0C54(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024E0C54, u8, arg0, arg1);
    gabi::Local<Stack8_024E0C54> sp8;
    s32 temp_r30;
    u8 temp_r31;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r30, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()));
    temp_r31 = (u8)((gabi::load<s32>(gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()))) + 0x204) & 0x8000) == 0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    return temp_r31;
}

VERIFY(0x024E0C54, func_024E0C54);
