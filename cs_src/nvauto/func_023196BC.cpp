#include "paintsplash.h"

static void func_023196BC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023196BC, void, arg0, arg1);
    gabi::call<void>(0x023193E4, arg1);
}

VERIFY(0x023196BC, func_023196BC);
