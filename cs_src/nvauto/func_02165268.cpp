#include "paintsplash.h"

static void func_02165268(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02165268, void, arg0);
    gabi::call<void>(0x021650DC, arg0 - 8);
}

VERIFY(0x02165268, func_02165268);
