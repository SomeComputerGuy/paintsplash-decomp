#include "paintsplash.h"

struct Stack8_022E40B0 {
    u8 mBytes[0x4];
};

static void func_022E40B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E40B0, void, arg0, arg1);
    gabi::Local<Stack8_022E40B0> sp8;
    s32 temp_r3;

    gabi::store<s32>(gabi::ea(sp8.get()), arg1);
    gabi::store<s8>(arg1 + 0xC11, (s8)0);
    temp_r3 = gabi::call<s32>(0x022EB010);
    if (gabi::call<s32>(0x0231D05C, temp_r3) == 0) {
        gabi::store<s8>(gabi::load<s32>(gabi::ea(sp8.get())) + 0xC11, (s8)1);
        return;
    }
    gabi::call<s32>(0x022EBB3C, gabi::load<s32>(gabi::ea(sp8.get())));
    gabi::store<s32>(gabi::load<s32>(gabi::ea(sp8.get())) + 0x520, gabi::load<s32>(gabi::load<s32>(gabi::ea(sp8.get())) + 0x520) | 0x20);
    gabi::call<s32>(0x022EE200, (s32)gabi::ea(sp8.get()), 0xC);
    gabi::call<s32>(0x0231FA2C, temp_r3, gabi::load<s32>(gabi::ea(sp8.get())));
}

VERIFY(0x022E40B0, func_022E40B0);
