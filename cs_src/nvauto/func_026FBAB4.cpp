#include "paintsplash.h"

static void func_026FBAB4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026FBAB4, void, arg0);
    gabi::call<void>(0x026F5868, gabi::load<s32>(arg0 + 0x29C));
}

VERIFY(0x026FBAB4, func_026FBAB4);
