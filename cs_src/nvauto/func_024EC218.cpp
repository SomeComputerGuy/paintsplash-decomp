#include "paintsplash.h"

struct Stack8_024EC218 {
    u8 mBytes[0x10];
};

static void func_024EC218(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024EC218, void, arg0, arg1, arg2);
    gabi::Local<Stack8_024EC218> sp8;
    s32 temp_r30;
    s32 temp_r31;

    temp_r30 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r30, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)));
    temp_r31 = gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get())));
    gabi::call<s32>(0x021C5D9C, temp_r31 + 0x210, gabi::call<s32>(0x0211E564, arg2), 0x100610B8, 1, gabi::load<f32>(0x10061084u));
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024EC218, func_024EC218);
