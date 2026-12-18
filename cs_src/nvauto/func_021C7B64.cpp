#include "paintsplash.h"

static void func_021C7B64(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C7B64, void, arg0, arg1);
    gabi::call<void>(0x02387890, arg1);
}

VERIFY(0x021C7B64, func_021C7B64);
