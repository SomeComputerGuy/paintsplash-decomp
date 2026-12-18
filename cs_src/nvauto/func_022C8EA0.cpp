#include "paintsplash.h"

static void func_022C8EA0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022C8EA0, void, arg0);
    gabi::call<void>(0x02251378, arg0 + 0xC);
}

VERIFY(0x022C8EA0, func_022C8EA0);
