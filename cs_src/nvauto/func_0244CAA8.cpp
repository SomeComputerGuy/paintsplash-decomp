#include "paintsplash.h"

struct Stack8_0244CAA8 {
    u8 mBytes[0x4];
};

struct StackC_0244CAA8 {
    u8 mBytes[0x8];
};

static void func_0244CAA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0244CAA8, void, arg0);
    gabi::Local<Stack8_0244CAA8> sp8;
    gabi::Local<StackC_0244CAA8> spC;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 4);
    gabi::store<u32>(gabi::ea(spC.get()), temp_r12);
    gabi::store<s32>(gabi::ea(sp8.get()), gabi::load<s32>(temp_r12));
    gabi::call<s32>(0x0244C998, arg0, (s32)gabi::ea(sp8.get()), (s32)gabi::ea(spC.get()));
    gabi::call<s32>(0x0241406C, (s32)gabi::load<u32>(arg0 + 4));
    gabi::store<s32>(arg0 + 8, 0);
    gabi::store<u32>(arg0 + 4, 0u);
}

VERIFY(0x0244CAA8, func_0244CAA8);
