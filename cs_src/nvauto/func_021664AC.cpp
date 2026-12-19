#include "paintsplash.h"
#include "Class_021664AC.h"

static void func_021664AC(Class_021664AC* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x021664AC, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r29;
    s32 var_r3;
    u32 temp_r3;

    temp_r29 = gabi::call<s32>(0x021EC058, arg4);
    temp_r3 = (u32)gabi::call<s32>(0x02161644, 0, (s32)arg0->field_0x14.get());
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x4C), temp_r3, arg2, arg3, temp_r29);
    var_r3 = gabi::call<s32>(0x02413E40, 8, 4, 0x6C697665);
    if (var_r3 != 0) {
        var_r3 = gabi::call<s32>(0x02134A0C, var_r3, (s32)temp_r3);
    }
    gabi::store<s32>(gabi::ea(arg0) + arg1 * 4 + 0x18, var_r3);
}

VERIFY(0x021664AC, func_021664AC);
