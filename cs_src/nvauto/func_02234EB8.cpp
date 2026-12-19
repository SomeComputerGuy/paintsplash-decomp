#include "paintsplash.h"
#include "Class_02234EB8.h"

static void func_02234EB8(Class_02234EB8* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02234EB8, void, arg0, arg1, arg2, arg3);
    s32 var_r27;
    s32 var_r28;
    s32 var_r31;
    u32 temp_r30;

    var_r28 = arg1; var_r31 = arg3;
    var_r27 = gabi::call<s32>(0x02234DDC, gabi::ea(arg0), arg2);
    if ((s32)arg0->field_0x18.get() != 0) {
        temp_r30 = arg0->field_0x1C.get();
        var_r28 = gabi::load<s32>(temp_r30 + -0x28); var_r31 = gabi::load<s32>(temp_r30 + -4);
        var_r27 = gabi::call<s32>(0x02234DDC, gabi::ea(arg0), (s32)(temp_r30 - 0x24));
        gabi::call<void>(0x0269660C, gabi::ea(arg0) + 0x18, (s32)temp_r30);
        gabi::call<void>(0x02639F08, gabi::ea(arg0) + 0x24, (s32)(temp_r30 - 0x28));
    }
    gabi::call<void>(0x02234BF4, gabi::ea(arg0), var_r28, var_r27, var_r31);
    if (gabi::load<s32>(var_r27 + 8) == 1) {
        gabi::call<void>(0x02234BAC, gabi::ea(arg0));
    }
}

VERIFY(0x02234EB8, func_02234EB8);
