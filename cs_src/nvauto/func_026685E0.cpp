#include "paintsplash.h"

struct Stack8_026685E0 {
    u8 mBytes[0x4];
};

struct StackC_026685E0 {
    u8 mBytes[0x8];
};

static void func_026685E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026685E0, void, arg0);
    gabi::Local<Stack8_026685E0> sp8;
    gabi::Local<StackC_026685E0> spC;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 4);
    gabi::store<u32>(gabi::ea(spC.get()), temp_r12);
    gabi::store<s32>(gabi::ea(sp8.get()), gabi::load<s32>(temp_r12));
    gabi::call<s32>(0x026684CC, arg0, (s32)gabi::ea(sp8.get()), (s32)gabi::ea(spC.get()));
    gabi::call<s32>(0x0241406C, (s32)gabi::load<u32>(arg0 + 4));
    gabi::store<s32>(arg0 + 8, 0);
    gabi::store<u32>(arg0 + 4, 0u);
}

VERIFY(0x026685E0, func_026685E0);
