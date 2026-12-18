#include "paintsplash.h"

static void func_02145A90(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02145A90, void, arg0, arg1);
    gabi::call<void>(0x02746684, arg0 + 0x218, arg1);
}

VERIFY(0x02145A90, func_02145A90);
