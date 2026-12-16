#include "paintsplash.h"

struct Stack8_0225CDF0 {
    u8 mBytes[0x4];
};

struct StackC_0225CDF0 {
    u8 mBytes[0x4];
};

struct Stack10_0225CDF0 {
    u8 mBytes[0x10];
};

static void func_0225CDF0(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0225CDF0, void, arg0, farg0, farg1, farg2);
    gabi::Local<Stack8_0225CDF0> sp8;
    gabi::Local<StackC_0225CDF0> spC;
    gabi::Local<Stack10_0225CDF0> sp10;

    gabi::store<f32>(gabi::ea(sp10.get()), farg2);
    gabi::store<f32>(gabi::ea(spC.get()), farg1);
    gabi::store<f32>(gabi::ea(sp8.get()), farg0);
    gabi::call<s32>(0x0225CD1C, arg0, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x0225CDF0, func_0225CDF0);
