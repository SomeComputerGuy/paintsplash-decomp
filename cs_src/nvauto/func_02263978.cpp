#include "paintsplash.h"

static void func_02263978(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263978, void, arg0);
    gabi::call<void>(0x02271B3C, arg0 + 0x67C);
}

VERIFY(0x02263978, func_02263978);
