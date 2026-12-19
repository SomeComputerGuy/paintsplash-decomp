#include "paintsplash.h"
#include "Class_021D1D20.h"

static void func_021DF59C(Class_021D1D20* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x021DF59C, void, arg0, arg1, arg2, arg3);
    u32 temp_r11;

    if (arg0->field_0x5A54.get() != arg0->field_0x5A58.get()) {
        temp_r11 = arg0->field_0x5A58.get();
        gabi::store<u32>(gabi::ea(arg0) + 0x5A58, temp_r11 + 1);
        gabi::call<s32>(0x021DF548, gabi::ea(arg0), (s32)((s32)arg0->field_0x5A50.get() + temp_r11 * 0x28), arg1, arg2, arg3);
    }
}

VERIFY(0x021DF59C, func_021DF59C);
