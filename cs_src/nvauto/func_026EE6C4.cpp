#include "paintsplash.h"

static void func_026EE6C4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026EE6C4, void, arg0);
    gabi::call<void>(0x026EDA88, arg0 + 0x18);
}

VERIFY(0x026EE6C4, func_026EE6C4);
