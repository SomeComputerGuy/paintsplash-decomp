#include "paintsplash.h"

static void func_02359E28(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02359E28, void, arg0);
    s32 var_r3;

    var_r3 = arg0;
    if (var_r3 != 0 || ((var_r3 = gabi::call<s32>(0x02413DAC, 0x90)), var_r3 == 0 == 0)) {
        gabi::call<void>(0x02359D84, var_r3);
    }
}

VERIFY(0x02359E28, func_02359E28);
