#include "paintsplash.h"

struct Stack8_024EC16C {
    u8 mBytes[0x14];
};

static void func_024EC16C(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x024EC16C, void, arg0, arg1, arg2, arg3);
    gabi::Local<Stack8_024EC16C> sp8;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r31;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r30, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)));
    temp_r30_2 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    temp_r31 = gabi::call<s32>(0x0211E564, arg2);
    gabi::call<s32>(0x021C5D9C, temp_r30_2 + 0x210, temp_r31, gabi::call<s32>(0x0211E564, arg3), 0, gabi::load<f32>(0x10061084u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024EC16C, func_024EC16C);
