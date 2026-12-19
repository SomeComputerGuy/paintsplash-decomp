#include "paintsplash.h"
#include "g_globals.h"

static void func_02305678(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02305678, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x1C)), var_r3 == 0 == 0)) {
        gabi::store<s32>(var_r3 + 4, 0x706F73);
        gabi::store<f32>(var_r3 + 8, g_10035B38.get());
        gabi::store<s32>(var_r3, 0);
    }
}

VERIFY(0x02305678, func_02305678);
