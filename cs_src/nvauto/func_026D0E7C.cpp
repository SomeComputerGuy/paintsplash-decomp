#include "paintsplash.h"

static void func_026D0E7C(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D0E7C, void, arg0, arg1);
    gabi::call<void>(0x026D0E44, gabi::load<s32>(arg0), arg1);
}

VERIFY(0x026D0E7C, func_026D0E7C);
