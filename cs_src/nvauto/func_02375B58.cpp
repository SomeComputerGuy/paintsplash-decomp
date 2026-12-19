#include "paintsplash.h"
#include "Class_02375BB0.h"

static void func_02375B58(Class_02375BB0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02375B58, void, arg0, arg1);
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0x1B8.get();
    gabi::store<s32>(arg1 + temp_r0, 0);
    gabi::store<s32>(arg1 + temp_r0 + 4, 0);
    if (gabi::load<s32>(arg0->field_0x1AC.get()) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x1B0, arg1);
        gabi::store<s32>(gabi::ea(arg0) + 0x1B4, arg1);
        return;
    }
    gabi::store<s32>((s32)arg0->field_0x1B4.get() + (s32)arg0->field_0x1B8.get() + 4, arg1);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x1B8.get(), gabi::load<s32>(arg0->field_0x1AC.get()));
    arg0->field_0x1B4 = (s32)(arg1);
}

VERIFY(0x02375B58, func_02375B58);
