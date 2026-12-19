#include "paintsplash.h"
#include "Class_02400234.h"

static void func_02400158(Class_02400234* arg0)
{
    PAINTSPLASH_FUNC(0x02400158, void, arg0);
    s32 var_r29;
    u32 var_r30;

    gabi::call<s32>(0x02400008, gabi::ea(arg0));
    gabi::call<s32>(0x024140A0, (s32)arg0->field_0x30.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x34, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x30, 0);
    gabi::call<s32>(0x024140A0, (s32)arg0->field_0x28.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x28, 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x2C, 0);
    var_r29 = 2;
    var_r30 = (u32)(gabi::ea(arg0) + 0x30);
    do {
        gabi::call<s32>(0x0274616C, gabi::load<s32>(var_r30 + 0x58), -1, 0x30, 0, 1);
        gabi::store<s32>(var_r30 + 0x58, 0);
        gabi::store<s32>(var_r30 + 0x5C, 0);
        gabi::call<s32>(0x0274616C, gabi::load<s32>(var_r30 + 0x30), -1, 0x10, 0, 1);
        gabi::store<s32>(var_r30 + 0x34, 0);
        gabi::store<s32>(var_r30 + 0x30, 0);
        var_r30 += 8;
        gabi::call<s32>(0x0274616C, gabi::load<s32>(var_r30), -1, 0x20, 0, 1);
        gabi::store<s32>(var_r30, 0);
        var_r29 -= 1;
        gabi::store<s32>(var_r30 + 4, 0);
    } while (var_r29 != 0);
}

VERIFY(0x02400158, func_02400158);
