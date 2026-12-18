#include "paintsplash.h"

static void func_02263930(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263930, void, arg0);
    gabi::call<void>(0x0226FFE0, arg0 + 0x67C);
}

VERIFY(0x02263930, func_02263930);
