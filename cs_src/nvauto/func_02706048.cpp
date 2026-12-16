#include "paintsplash.h"

static void func_02706048()
{
    PAINTSPLASH_FUNC(0x02706048, void);
    s32 var_r31;

    var_r31 = 0;
    do {
        gabi::call<s32>(0x02705F98, var_r31);
        var_r31 += 1;
    } while (var_r31 < 4);
}

VERIFY(0x02706048, func_02706048);
