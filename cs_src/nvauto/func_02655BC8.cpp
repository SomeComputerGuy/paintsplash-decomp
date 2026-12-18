#include "paintsplash.h"

static void func_02655BC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02655BC8, void, arg0);
    gabi::call<void>(0x02654CB4, arg0, 4);
}

VERIFY(0x02655BC8, func_02655BC8);
