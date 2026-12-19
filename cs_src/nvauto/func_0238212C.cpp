#include "paintsplash.h"
#include "Class_0238212C.h"

static void func_0238212C(Class_0238212C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0238212C, void, arg0, arg1);
    s32 temp_r9;
    s32 var_r3;

    var_r3 = gabi::call<s32>(0x02413E40, 0x140, 4, 0x6C697665);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x0237BCE0, var_r3, gabi::ea(arg0), arg1);
    }
    temp_r9 = (s32)arg0->field_0x3C.get();
    gabi::store<s32>(var_r3 + temp_r9, 0);
    gabi::store<s32>(var_r3 + temp_r9 + 4, 0);
    if (gabi::load<s32>(arg0->field_0x30.get()) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x34, var_r3);
        gabi::store<s32>(gabi::ea(arg0) + 0x38, var_r3);
        return;
    }
    gabi::store<s32>((s32)arg0->field_0x38.get() + (s32)arg0->field_0x3C.get() + 4, var_r3);
    gabi::store<s32>(var_r3 + (s32)arg0->field_0x3C.get(), gabi::load<s32>(arg0->field_0x30.get()));
    arg0->field_0x38 = (s32)(var_r3);
}

VERIFY(0x0238212C, func_0238212C);
