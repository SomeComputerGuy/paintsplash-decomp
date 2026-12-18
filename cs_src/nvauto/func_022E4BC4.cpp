#include "paintsplash.h"

static void func_022E4BC4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022E4BC4, void, arg0, arg1);
    gabi::call<void>(0x022EBB3C, arg1);
}

VERIFY(0x022E4BC4, func_022E4BC4);
