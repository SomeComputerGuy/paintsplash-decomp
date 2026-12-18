#include "paintsplash.h"

static void func_022C8EA8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C8EA8, void, arg0);
    gabi::call<void>(0x02251490, arg0 + 0xC);
}

VERIFY(0x022C8EA8, func_022C8EA8);
