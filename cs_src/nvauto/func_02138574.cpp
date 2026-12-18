#include "paintsplash.h"

static void func_02138574()
{
    PAINTSPLASH_FUNC(0x02138574, void);
    gabi::call<void>(0xC0004888, (s32)gabi::cpu->r[3]);
}

VERIFY(0x02138574, func_02138574);
