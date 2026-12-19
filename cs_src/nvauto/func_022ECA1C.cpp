#include "paintsplash.h"
#include "Class_022ECA1C.h"

struct Stack8_022ECA1C {
    u8 mBytes[0x10];
};

static void func_022ECA1C(Class_022ECA1C* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x022ECA1C, void, arg0, arg1, arg2, arg3, arg4);
    gabi::Local<Stack8_022ECA1C> sp8;
    s32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = gabi::call<s32>(0x022E6B14, 0, arg1);
    gabi::call<s32>(0x02251CA0, arg1 + 0xC, temp_r3, 1);
    gabi::call<s32>(0x022E9554, temp_r3, arg2, arg3, arg4);
    temp_r3_2 = (u32)gabi::call<s32>(0x022E6844, (s32)gabi::ea(sp8.get()), gabi::call<s32>(0x022692E4, temp_r3));
    gabi::store<s32>(gabi::ea(arg0), gabi::load<s32>(temp_r3_2));
    gabi::store<s32>(gabi::ea(arg0) + 4, gabi::load<s32>(temp_r3_2 + 4));
    gabi::store<s32>(gabi::ea(arg0) + 8, gabi::load<s32>(temp_r3_2 + 8));
    gabi::store<s32>(gabi::ea(arg0) + 0xC, gabi::load<s32>(temp_r3_2 + 0xC));
}

VERIFY(0x022ECA1C, func_022ECA1C);
