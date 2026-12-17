#include "paintsplash.h"

struct Stack8_024E283C {
    u8 mBytes[0x14];
};

static void func_024E283C(s32 arg0, s32 arg1, f32 farg0)
{
    PAINTSPLASH_FUNC(0x024E283C, void, arg0, arg1, farg0);
    gabi::Local<Stack8_024E283C> sp8;
    s32 temp_r31;

    temp_r31 = gabi::call<s32>(0x021348B0, gabi::call<s32>(0x02414A40, arg0));
    gabi::call<s32>(0x021AE9C0, temp_r31, (s32)gabi::ea(sp8.get()), arg1, gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)));
    gabi::call<s32>(0x021C1EFC, gabi::call<s32>(0x021349C0, gabi::call<s32>(0x02414A40, (s32)gabi::ea(sp8.get()))), farg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
}

VERIFY(0x024E283C, func_024E283C);
