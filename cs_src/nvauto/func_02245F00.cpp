#include "paintsplash.h"

static void func_02245F00(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02245F00, void, arg0);
    gabi::call<void>(0x02245EDC, arg0, 0x180);
}

VERIFY(0x02245F00, func_02245F00);
