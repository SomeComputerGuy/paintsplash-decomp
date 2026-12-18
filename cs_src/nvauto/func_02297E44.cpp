#include "paintsplash.h"

static void func_02297E44(s32 param_1)
{
    PAINTSPLASH_FUNC(0x02297E44, void, param_1);
    gabi::call<void>(0x02297DA0, param_1, 1);
    return;
}

VERIFY(0x02297E44, func_02297E44);
