#include "paintsplash.h"

static void func_026D0D44(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026D0D44, void, arg0, arg1);
    gabi::call<void>(0x026D0CEC, gabi::load<s32>(arg0 + 0x3C), arg1);
}

VERIFY(0x026D0D44, func_026D0D44);
