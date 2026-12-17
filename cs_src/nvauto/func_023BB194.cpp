#include "paintsplash.h"

static void func_023BB194(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023BB194, void, arg0, arg1);
    gabi::call<void>(0x023BB170, arg0, arg1);
    gabi::call<void>(0x026A56E4, (s32)gabi::cpu->r[3]);
    gabi::call<void>(0xC0005058, arg0 + 4);
}

VERIFY(0x023BB194, func_023BB194);
