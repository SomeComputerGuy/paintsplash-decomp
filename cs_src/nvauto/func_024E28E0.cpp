#include "paintsplash.h"

struct Stack8_024E28E0 {
    u8 mBytes[0x14];
};

static f32 func_024E28E0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024E28E0, f32, arg0, arg1);
    gabi::Local<Stack8_024E28E0> sp8;
    s32 temp_r31;
    s32 temp_r31_2;

    temp_r31_2 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r31_2, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)));
    temp_r31 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    return gabi::load<f32>(temp_r31 + 0x2C64);
}

VERIFY(0x024E28E0, func_024E28E0);
