#include "paintsplash.h"
#include "g_globals.h"

static s32 func_022B1B08()
{
    PAINTSPLASH_FUNC(0x022B1B08, s32);
    s32 temp_r3;
    s32 var_r31;

    temp_r3 = gabi::call<s32>(0x022ED040, (s32)g_100B5F00.get());
    if (temp_r3 == 0) {
        return 0;
    }
    var_r31 = 0x1002E998;
    if (gabi::call<s32>(0x022EC234, temp_r3) != 0) {
        var_r31 = gabi::load<s32>(gabi::call<s32>(0x022EC234, temp_r3));
    }
    return var_r31;
}

VERIFY(0x022B1B08, func_022B1B08);
