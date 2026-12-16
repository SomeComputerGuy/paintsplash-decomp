#include "paintsplash.h"

static void func_02318360(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02318360, void, arg0, arg1);
    s32 temp_r30;
    s32 var_r29;

    temp_r30 = arg0 + 0x34;
    var_r29 = gabi::call<s32>(0x02250520, temp_r30);
    if (var_r29 != 0) {
        do {
            gabi::call<s32>(0x02317DCC, gabi::load<s32>(var_r29));
            var_r29 = gabi::call<s32>(0x0225056C, temp_r30, var_r29);
        } while (var_r29 != 0);
    }
}

VERIFY(0x02318360, func_02318360);
