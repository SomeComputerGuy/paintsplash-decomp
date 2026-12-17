#include "paintsplash.h"

static s32 func_02178804(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02178804, s32, arg0, arg1);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x6C)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02130DFC, var_r31);
        gabi::call<void>(0x02130248, var_r31 + 8);
        gabi::store<s32>(var_r31 + 0x14, arg1); gabi::store<s32>(var_r31 + 4, 0x1001CF0C); gabi::store<s32>(var_r31 + 0xC, 0x1001CF54);
        gabi::call<void>(0x021787D8, var_r31);
    }
    return var_r31;
}

VERIFY(0x02178804, func_02178804);
