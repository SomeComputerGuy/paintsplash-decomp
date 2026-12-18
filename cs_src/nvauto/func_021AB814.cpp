#include "paintsplash.h"

static void func_021AB814(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021AB814, void, arg0);
    gabi::call<void>(0x02138B58, arg0 + 0x5438);
}

VERIFY(0x021AB814, func_021AB814);
