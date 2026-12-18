#include "paintsplash.h"

static void func_026D0240(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026D0240, void, arg0);
    gabi::call<void>(0x026D0230, arg0 - 0xC);
}

VERIFY(0x026D0240, func_026D0240);
