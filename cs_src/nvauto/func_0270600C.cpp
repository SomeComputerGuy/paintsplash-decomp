#include "paintsplash.h"

static void func_0270600C()
{
    PAINTSPLASH_FUNC(0x0270600C, void);
    s32 var_r31;

    var_r31 = 0;
    do {
        gabi::call<s32>(0x02705F04, var_r31);
        var_r31 += 1;
    } while (var_r31 < 4);
}

VERIFY(0x0270600C, func_0270600C);
