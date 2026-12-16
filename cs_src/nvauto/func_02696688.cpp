#include "paintsplash.h"

struct Stack8_02696688 {
    u8 mBytes[0x4];
};

struct StackC_02696688 {
    u8 mBytes[0x4];
};

static void func_02696688(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02696688, void, arg0, arg1);
    gabi::Local<Stack8_02696688> sp8;
    gabi::Local<StackC_02696688> spC;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg1);
    gabi::store<u32>(gabi::ea(sp8.get()), temp_r12);
    gabi::store<s32>(gabi::ea(spC.get()), gabi::load<s32>(temp_r12));
    gabi::call<s32>(0x0269663C, arg0, (s32)gabi::ea(sp8.get()), (s32)gabi::ea(spC.get()));
}

VERIFY(0x02696688, func_02696688);
