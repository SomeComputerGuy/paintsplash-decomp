#include "paintsplash.h"

struct Stack8_024E2444 {
    u8 mBytes[0x14];
};

static u8 func_024E2444(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024E2444, u8, arg0, arg1);
    gabi::Local<Stack8_024E2444> sp8;
    s32 temp_r31;
    s32 temp_r31_2;

    temp_r31_2 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r31_2, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)));
    temp_r31 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return (u8)((gabi::load<s32>(temp_r31 + 0x204) & 0x400) != 0);
}

VERIFY(0x024E2444, func_024E2444);
