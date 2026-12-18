#include "paintsplash.h"

static void func_022AB2E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AB2E4, void, arg0);
    gabi::call<void>(0x022648D0, arg0, 7);
}

VERIFY(0x022AB2E4, func_022AB2E4);
