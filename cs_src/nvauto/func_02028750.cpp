#include "paintsplash.h"

struct Stack8_02028750 {
    u8 mBytes[0x10];
};

static s32 func_02028750(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x02028750, s32, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Stack8_02028750> sp8;
    s32 temp_r31;

    gabi::call<s32>(0x020283B8, arg0, (s32)gabi::ea(sp8.get()), arg1, arg2, arg4);
    temp_r31 = gabi::call<s32>(0x0202862C, arg0, (s32)gabi::ea(sp8.get()), arg3, arg1, arg2, 1);
    gabi::call<s32>(0x020FBA7C, (s32)gabi::ea(sp8.get()), 2);
    return temp_r31;
}

VERIFY(0x02028750, func_02028750);
