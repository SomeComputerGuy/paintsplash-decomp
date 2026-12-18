#include "paintsplash.h"

static void func_026D0CA4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D0CA4, void, arg0, arg1);
    gabi::call<void>(0x026D0BB8, gabi::load<s32>(arg0 + 0x3C), arg1);
}

VERIFY(0x026D0CA4, func_026D0CA4);
