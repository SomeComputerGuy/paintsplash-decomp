#include "paintsplash.h"
#include "Class_0235C728.h"

static void func_0235C728(Class_0235C728* arg0)
{
    PAINTSPLASH_FUNC(0x0235C728, void, arg0);
    u32 temp_r3;

    temp_r3 = arg0->field_0x0.get();
    if (temp_r3 != 0u) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x168) + 0x1C), temp_r3);
    }
    gabi::call<s32>(0x0235C6DC, (s32)arg0->field_0x28.get());
    gabi::call<s32>(0x0235C720, (s32)arg0->field_0x28.get() + 0xE0);
    gabi::call<s32>(0x0235C720, (s32)arg0->field_0x28.get() + 0x108);
    gabi::call<s32>(0x0235C720, (s32)arg0->field_0x28.get() + 0x130);
    gabi::call<s32>(0x0235C720, (s32)arg0->field_0x28.get() + 0xB8);
    gabi::call<s32>(0x0235C6DC, (s32)arg0->field_0x28.get() + 0x5C);
}

VERIFY(0x0235C728, func_0235C728);
