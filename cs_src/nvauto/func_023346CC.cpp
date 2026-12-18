#include "paintsplash.h"

static void func_023346CC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023346CC, void, arg0, arg1);
    gabi::call<void>(0x02334554, arg0, arg1, 1);
}

VERIFY(0x023346CC, func_023346CC);
