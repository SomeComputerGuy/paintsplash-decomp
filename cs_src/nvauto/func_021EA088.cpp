#include "paintsplash.h"
#include "Class_021EA088.h"

static void func_021EA088(Class_021EA088* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021EA088, void, arg0, arg1);
    s32 temp_r30;
    s32 var_r3;

    temp_r30 = gabi::ea(arg0) + 0x78;
    gabi::call<s32>(0x021E8870, gabi::ea(arg0));
    var_r3 = gabi::call<s32>(0x02413DAC, 0x38);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x021E9130, var_r3);
    }
    arg0->field_0x20C = (s32)(var_r3);
    gabi::call<s32>(0x021E9FD8, var_r3, temp_r30 + 0x6C, temp_r30 + 0x60, arg1);
}

VERIFY(0x021EA088, func_021EA088);
