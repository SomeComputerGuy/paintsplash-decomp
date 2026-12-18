#include "paintsplash.h"

static void func_026540B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026540B8, void, arg0);
    gabi::call<void>(0x02653DC8, arg0, gabi::load<s32>(arg0 + 0x30));
}

VERIFY(0x026540B8, func_026540B8);
