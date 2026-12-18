#include "paintsplash.h"

static void func_02169024(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02169024, void, arg0);
    gabi::call<void>(0x02169010, arg0 - 8);
}

VERIFY(0x02169024, func_02169024);
