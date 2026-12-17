#include "paintsplash.h"

struct Stack8_024E3E30 {
    u8 mBytes[0x10];
};

static void func_024E3E30(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024E3E30, void, arg0, arg1, arg2);
    gabi::Local<Stack8_024E3E30> sp8;
    s32 temp_r30;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r30, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)));
    gabi::call<s32>(0x021C07FC, gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()))), arg2);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024E3E30, func_024E3E30);
