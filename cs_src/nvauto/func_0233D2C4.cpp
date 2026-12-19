#include "paintsplash.h"
#include "Class_0233D148.h"

static void func_0233D2C4(Class_0233D148* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x0233D2C4, void, arg0, arg1, arg2, arg3);
    s32 temp_r10;
    s32 temp_r3;

    temp_r3 = gabi::call<s32>(0x02343830, 0, gabi::ea(arg0), arg1, arg2, arg3);
    temp_r10 = (s32)arg0->field_0x38.get();
    gabi::store<s32>(temp_r3 + temp_r10, 0);
    gabi::store<s32>(temp_r3 + temp_r10 + 4, 0);
    if (gabi::load<s32>(arg0->field_0x2C.get()) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x30, temp_r3);
        gabi::store<s32>(gabi::ea(arg0) + 0x34, temp_r3);
        return;
    }
    gabi::store<s32>((s32)arg0->field_0x34.get() + (s32)arg0->field_0x38.get() + 4, temp_r3);
    gabi::store<s32>(temp_r3 + (s32)arg0->field_0x38.get(), gabi::load<s32>(arg0->field_0x2C.get()));
    arg0->field_0x34 = (s32)(temp_r3);
}

VERIFY(0x0233D2C4, func_0233D2C4);
