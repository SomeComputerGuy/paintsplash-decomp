#include "paintsplash.h"
#include "g_globals.h"

static s32 func_0216C7FC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0216C7FC, s32, arg0);
    s32 var_r31;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x18)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02130248, var_r31);
        gabi::store<s32>(var_r31 + 4, 0x1001C1FC); gabi::store<s32>(var_r31 + 0x10, 0);
        gabi::store<s32>(var_r31 + 0xC, (s32)g_100B5F40.get());
        gabi::store<s32>(var_r31 + 0x14, 0);
    }
    return var_r31;
}

VERIFY(0x0216C7FC, func_0216C7FC);
