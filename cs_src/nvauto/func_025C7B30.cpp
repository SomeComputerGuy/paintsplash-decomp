#include "paintsplash.h"
#include "Class_025C7B30.h"

static void func_025C7B30(Class_025C7B30* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C7B30, void, arg0, arg1);
    s32 temp_r12;

    gabi::call<void>(0xC0004650, gabi::ea(arg0) + 0x16C);
    temp_r12 = (s32)arg0->field_0x294.get();
    gabi::store<s32>(arg1 + temp_r12, 0);
    gabi::store<s32>(arg1 + temp_r12 + 4, 0);
    if (gabi::load<s32>(arg0->field_0x288.get()) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x28C, arg1); gabi::store<s32>(gabi::ea(arg0) + 0x290, arg1);
        gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x16C);
        return;
    }
    gabi::store<s32>((s32)arg0->field_0x290.get() + (s32)arg0->field_0x294.get() + 4, arg1);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x294.get(), gabi::load<s32>(arg0->field_0x288.get()));
    arg0->field_0x290 = (s32)(arg1);
    gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x16C);
}

VERIFY(0x025C7B30, func_025C7B30);
