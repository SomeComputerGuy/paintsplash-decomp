#include "paintsplash.h"

static void func_022CDEF0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022CDEF0, void, arg0);
    s32 temp_r29;
    s32 temp_r3;
    s32 var_r30;
    u32 var_r27;
    u32 var_r31;

    temp_r29 = arg0 + 0xCCC;
    var_r27 = 0u;
    var_r31 = (u32)(arg0 + 0xC74);
    var_r30 = 0xB;
    do {
        temp_r3 = gabi::load<s32>(0x100B4F4C + (s32)var_r27);
        gabi::store<s32>(var_r31 + 4, temp_r3);
        gabi::store<s32>(var_r31, gabi::call<s32>(0x02639DB8, temp_r3, 0));
        var_r30 -= 1;
        gabi::store<s32>(temp_r29 + var_r27, (s32)var_r31);
        var_r31 += 8;
        var_r27 += 4;
    } while (var_r30 != 0);
    gabi::call<s32>(0x022D5CDC, temp_r29, 0xB);
}

VERIFY(0x022CDEF0, func_022CDEF0);
