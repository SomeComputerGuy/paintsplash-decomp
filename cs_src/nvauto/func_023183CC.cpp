#include "paintsplash.h"

static void func_023183CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023183CC, void, arg0, arg1);
    s32 temp_r30;
    s32 var_r29;

    temp_r30 = arg0 + 0x34;
    var_r29 = gabi::call<s32>(0x02250520, temp_r30);
    if (var_r29 != 0) {
        do {
            gabi::call<s32>(0x02317E28, gabi::load<s32>(var_r29), arg1);
            var_r29 = gabi::call<s32>(0x0225056C, temp_r30, var_r29);
        } while (var_r29 != 0);
    }
}

VERIFY(0x023183CC, func_023183CC);
