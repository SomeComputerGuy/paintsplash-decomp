#include "paintsplash.h"

static void func_02363DF4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02363DF4, void, arg0);
    gabi::call<void>(0x02363BA8, arg0, 0x100);
}

VERIFY(0x02363DF4, func_02363DF4);
