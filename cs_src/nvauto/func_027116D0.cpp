#include "paintsplash.h"
#include "Class_02716904.h"

static s32 func_027116D0(Class_02716904* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x027116D0, s32, arg0, arg1, arg2);
    s32 temp_r29;
    s32 temp_r3;
    s32 var_r31;
    s32 callRet0;

    var_r31 = arg1;
    if ((u32)var_r31 < 3) {
        var_r31 = 3;
    }
    if ((s32)arg0->field_0xC.get() != 0) {
        return -1;
    }
    callRet0 = gabi::call<s32>(0x0270A7E0, var_r31, 0, 0x3E800);
    if (callRet0 != 0) {
        var_r31 = 0x3E800;
    }
    temp_r29 = var_r31 * 0x88;
    temp_r3 = gabi::call<s32>(0xC0004500, arg2, temp_r29);
    gabi::store<s32>(gabi::ea(arg0) + 0xC, temp_r3);
    if (temp_r3 == 0) {
        return -0x98967F;
    }
    gabi::call<void>(0x0274DF3C, temp_r3, (s32)((u32)temp_r29 >> 2));
    arg0->field_0x8 = (s32)(var_r31);
    return 0;
}

VERIFY(0x027116D0, func_027116D0);
