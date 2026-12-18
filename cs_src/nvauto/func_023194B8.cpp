#include "paintsplash.h"

static void func_023194B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023194B8, void, arg0, arg1);
    gabi::call<void>(0x023193E4, arg1);
}

VERIFY(0x023194B8, func_023194B8);
