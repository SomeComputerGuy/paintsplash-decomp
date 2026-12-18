#include "paintsplash.h"

static void func_02704DAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02704DAC, void, arg0);
    gabi::call<void>(0x026E6C40, arg0 + 8);
}

VERIFY(0x02704DAC, func_02704DAC);
