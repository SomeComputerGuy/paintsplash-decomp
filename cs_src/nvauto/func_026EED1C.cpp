#include "paintsplash.h"

static void func_026EED1C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026EED1C, void, arg0);
    gabi::call<void>(0x026EDA88, arg0 + 0x18);
}

VERIFY(0x026EED1C, func_026EED1C);
