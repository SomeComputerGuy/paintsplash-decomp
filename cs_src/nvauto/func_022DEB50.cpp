#include "paintsplash.h"

static void func_022DEB50(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022DEB50, void, arg0);
    gabi::call<void>(0x02251378, arg0 + 0xC);
}

VERIFY(0x022DEB50, func_022DEB50);
