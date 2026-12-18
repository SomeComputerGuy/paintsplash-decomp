#include "paintsplash.h"

static void func_0238DFDC(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0238DFDC, void, arg0, arg1);
    gabi::call<void>(0x026A56E4, arg1);
}

VERIFY(0x0238DFDC, func_0238DFDC);
