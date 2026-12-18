#include "paintsplash.h"

static void func_026D03CC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026D03CC, void, arg0);
    gabi::call<void>(0x026D03A4, gabi::load<s32>(arg0));
}

VERIFY(0x026D03CC, func_026D03CC);
