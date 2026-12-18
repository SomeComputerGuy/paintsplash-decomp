#include "paintsplash.h"

static void func_026979E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026979E0, void, arg0);
    gabi::call<void>(0xC0004708, arg0 + 4);
}

VERIFY(0x026979E0, func_026979E0);
