#include "paintsplash.h"

static void func_026734A4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026734A4, void, arg0);
    gabi::call<void>(0x0233A9A8, gabi::load<s32>(arg0 + 4));
}

VERIFY(0x026734A4, func_026734A4);
