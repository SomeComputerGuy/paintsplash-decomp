#include "paintsplash.h"
#include "Class_02374438.h"

static void func_02374438(Class_02374438* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02374438, void, arg0, arg1);
    u32 var_r30;
    u32 var_r12;

    if (arg1 == 0) {
        gabi::call<void>(0xC0004888, gabi::ea(arg0) + 0xC, 0x1003B1D0, 0);
        arg0->field_0xC = (s8)((s8)0);
        return;
    }
    var_r12 = (u32)(arg1 - 1);
    do {
        var_r12 += 1;
    } while ((s32)gabi::load<u8>(var_r12) != 0);
    var_r30 = var_r12 - arg1;
    if (var_r30 >= 0x20) {
        var_r30 = 0x1Fu;
    }
    gabi::call<void>(0xC0004888, gabi::ea(arg0) + 0xC, arg1, (s32)var_r30);
    gabi::store<s8>(gabi::ea(arg0) + var_r30 + 0xC, (s8)0);
}

VERIFY(0x02374438, func_02374438);
