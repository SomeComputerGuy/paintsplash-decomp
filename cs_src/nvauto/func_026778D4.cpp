#include "paintsplash.h"

static void func_026778D4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026778D4, void, arg0);
    gabi::call<void>(0x026300E0, arg0 + 8);
}

VERIFY(0x026778D4, func_026778D4);
