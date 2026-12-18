#include "paintsplash.h"

static void func_02655BF4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02655BF4, void, arg0);
    gabi::call<void>(0x02654CB4, arg0, 0);
}

VERIFY(0x02655BF4, func_02655BF4);
