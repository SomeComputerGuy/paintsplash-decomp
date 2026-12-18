#include "paintsplash.h"

static void func_026D0420(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026D0420, void, arg0);
    gabi::call<void>(0x026D03F8, gabi::load<s32>(arg0));
}

VERIFY(0x026D0420, func_026D0420);
