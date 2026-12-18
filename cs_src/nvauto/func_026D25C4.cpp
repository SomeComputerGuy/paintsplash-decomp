#include "paintsplash.h"

static void func_026D25C4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D25C4, void, arg0, arg1);
    gabi::call<void>(0x026D2470, gabi::load<s32>(arg0), arg1);
}

VERIFY(0x026D25C4, func_026D25C4);
