#include "paintsplash.h"

struct Stack8_0203AA50 {
    u8 mBytes[0x14];
};

static s32 func_0203AA50(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x0203AA50, s32, arg0, arg1, arg2, arg3, arg4, arg5);
    gabi::Local<Stack8_0203AA50> sp8;
    s32 temp_r3;
    u32 temp_r12;

    temp_r3 = gabi::call<s32>(0x02028750, arg0, gabi::load<s32>(arg1 + 0x1C), arg2, arg3, 0);
    if (temp_r3 == 0) {
        return -1;
    }
    temp_r12 = gabi::load<u32>(arg1 + 0x20);
    gabi::call<s32>(0x020FBD0C, (s32)gabi::ea(sp8.get()), gabi::load<s32>(arg2 + 0x10) + gabi::load<s32>(temp_r12 + 8), gabi::load<s32>(temp_r12 + 0xC));
    gabi::store<s32>(arg4, temp_r3);
    gabi::call<s32>(0x020FBD80, arg5, (s32)gabi::ea(sp8.get()));
    gabi::call<s32>(0x020FBA7C, (s32)gabi::ea(sp8.get()), 2);
    return 0;
}

VERIFY(0x0203AA50, func_0203AA50);
