#include "paintsplash.h"

static void func_02363DEC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02363DEC, void, arg0);
    gabi::call<void>(0x02363BA8, arg0, 0x64);
}

VERIFY(0x02363DEC, func_02363DEC);
