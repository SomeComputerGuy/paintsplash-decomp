#include "paintsplash.h"

static void func_023CAC24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023CAC24, void, arg0);
    gabi::call<void>(0x0274DF3C, arg0, 0x1398);
}

VERIFY(0x023CAC24, func_023CAC24);
