#include "paintsplash.h"
#include "Class_100217F8.h"

static void func_021C7AD0(Class_100217F8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C7AD0, void, arg0, arg1);
    s32 temp_r31;
    s32 temp_r3;
    s32 var_r28;
    s32 var_r29;

    var_r28 = 0x10;
    temp_r31 = gabi::ea(arg0) + 0xA4;
    gabi::store<s32>(gabi::ea(arg0) + 0x114, arg1);
    var_r29 = 0;
    do {
        temp_r3 = gabi::load<s32>(temp_r31 + var_r29);
        if (temp_r3 != 0 && gabi::call<s32>(0x021C8B70, temp_r3) != 0) {
            gabi::call<s32>(0x023585D8, gabi::call<s32>(0x021C8B70, gabi::load<s32>(temp_r31 + var_r29)), arg1);
        }
        var_r28 -= 1;
        var_r29 += 4;
    } while (var_r28 != 0);
}

VERIFY(0x021C7AD0, func_021C7AD0);
