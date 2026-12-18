#include "paintsplash.h"

static void func_026A6DD4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x026A6DD4, void, arg0, arg1, arg2);
    gabi::call<void>(0x0269AFC4, arg0, arg1, arg2);
}

VERIFY(0x026A6DD4, func_026A6DD4);
