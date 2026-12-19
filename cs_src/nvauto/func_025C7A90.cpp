#include "paintsplash.h"
#include "Class_025C3280.h"

static void func_025C7A90(Class_025C3280* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C7A90, void, arg0, arg1);
    s32 temp_r12;

    gabi::call<void>(0xC0004650, gabi::ea(arg0) + 0x16C);
    temp_r12 = (s32)arg0->field_0x280.get();
    gabi::store<s32>(arg1 + temp_r12, 0);
    gabi::store<s32>(arg1 + temp_r12 + 4, 0);
    if (gabi::load<s32>(arg0->field_0x274.get()) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x278, arg1); gabi::store<s32>(gabi::ea(arg0) + 0x27C, arg1);
        gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x16C);
        return;
    }
    gabi::store<s32>((s32)arg0->field_0x27C.get() + (s32)arg0->field_0x280.get() + 4, arg1);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x280.get(), gabi::load<s32>(arg0->field_0x274.get()));
    arg0->field_0x27C = (s32)(arg1);
    gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x16C);
}

VERIFY(0x025C7A90, func_025C7A90);
