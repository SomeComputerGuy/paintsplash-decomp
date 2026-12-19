#include "paintsplash.h"
#include "Class_0211E140.h"

struct Stack8_0211E140 {
    u8 mBytes[0x4];
};

struct StackC_0211E140 {
    u8 mBytes[0x8];
};

static void func_0211E140(Class_0211E140* arg0)
{
    PAINTSPLASH_FUNC(0x0211E140, void, arg0);
    gabi::Local<Stack8_0211E140> sp8;
    gabi::Local<StackC_0211E140> spC;
    u32 temp_r12;

    temp_r12 = arg0->field_0x4.get();
    gabi::store<u32>(gabi::ea(spC.get()), temp_r12);
    gabi::store<s32>(gabi::ea(sp8.get()), gabi::load<s32>(temp_r12));
    gabi::call<s32>(0x0211E030, gabi::ea(arg0), (s32)gabi::ea(sp8.get()), (s32)gabi::ea(spC.get()));
    gabi::call<s32>(0x0241406C, (s32)arg0->field_0x4.get());
    gabi::store<s32>(gabi::ea(arg0) + 8, 0);
    gabi::store<u32>(gabi::ea(arg0) + 4, 0u);
}

VERIFY(0x0211E140, func_0211E140);
