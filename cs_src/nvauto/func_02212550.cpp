#include "paintsplash.h"

static void func_02212550(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02212550, void, arg0);
    gabi::call<void>(0x02211590, arg0 + 0x424);
}

VERIFY(0x02212550, func_02212550);
