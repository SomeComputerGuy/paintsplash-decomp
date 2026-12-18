#include "paintsplash.h"

static void func_026979E8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026979E8, void, arg0);
    gabi::call<void>(0xC00047B0, arg0 + 4);
}

VERIFY(0x026979E8, func_026979E8);
