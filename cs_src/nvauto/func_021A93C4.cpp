#include "paintsplash.h"
#include "Class_021A93C4.h"

struct Stack8_021A93C4 {
    u8 mBytes[0x4];
};

struct StackC_021A93C4 {
    u8 mBytes[0x8];
};

static void func_021A93C4(Class_021A93C4* arg0)
{
    PAINTSPLASH_FUNC(0x021A93C4, void, arg0);
    gabi::Local<Stack8_021A93C4> sp8;
    gabi::Local<StackC_021A93C4> spC;
    u32 temp_r12;

    temp_r12 = arg0->field_0x4.get();
    gabi::store<u32>(gabi::ea(spC.get()), temp_r12);
    gabi::store<s32>(gabi::ea(sp8.get()), gabi::load<s32>(temp_r12));
    gabi::call<s32>(0x021A92B0, gabi::ea(arg0), (s32)gabi::ea(sp8.get()), (s32)gabi::ea(spC.get()));
    gabi::call<s32>(0x0241406C, (s32)arg0->field_0x4.get());
    gabi::store<s32>(gabi::ea(arg0) + 8, 0);
    gabi::store<u32>(gabi::ea(arg0) + 4, 0u);
}

VERIFY(0x021A93C4, func_021A93C4);
