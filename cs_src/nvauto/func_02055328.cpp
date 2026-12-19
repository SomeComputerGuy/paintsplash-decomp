#include "paintsplash.h"
#include "Class_02055328.h"

struct Stack8_02055328 {
    u8 mBytes[0x4];
};

struct StackC_02055328 {
    u8 mBytes[0x4];
};

static void func_02055328(Class_02055328* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02055328, void, arg0, arg1, arg2);
    gabi::Local<Stack8_02055328> sp8;
    gabi::Local<StackC_02055328> spC;

    gabi::call<s32>(0x020D55B8, (s32)arg0->field_0x54.get(), arg2, (s32)gabi::ea(sp8.get()), (s32)gabi::ea(spC.get()));
    gabi::call<s32>(0x02050C7C, arg1, gabi::load<s32>(gabi::ea(sp8.get())), gabi::load<s32>(gabi::ea(spC.get())), gabi::load<s32>((s32)arg0->field_0x54.get() + 0x1C));
}

VERIFY(0x02055328, func_02055328);
