#include "paintsplash.h"
#include "Class_02414304.h"

static void func_02414304(Class_02414304* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x02414304, void, arg0, arg1, arg2, arg3);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 var_r31;

    var_r31 = arg3; gabi::store<s32>(gabi::ea(arg0) + 4, arg2); gabi::store<s32>(gabi::ea(arg0) + 8, arg1);
    if (var_r31 == 0) {
        var_r31 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg2 + 0x1C) + 0xC), arg2, 0x800);
    }
    temp_r3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(arg2 + 0x1C) + 0x14), arg2, var_r31, 0x800);
    temp_r3_2 = gabi::call<s32>(0xC00045B0, gabi::ea(arg0) + 0x20, temp_r3, temp_r3 + var_r31, 0, 0, 4);
    gabi::store<s32>(gabi::ea(arg0), temp_r3_2);
    gabi::call<void>(0xC00044F8, temp_r3_2, gabi::ea(arg0) + 0xA0);
}

VERIFY(0x02414304, func_02414304);
