#include "paintsplash.h"

static void func_0231A1B0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0231A1B0, void, arg0, arg1);
    if (gabi::call<s32>(0x02313D94, gabi::call<s32>(0x02317DAC, arg1)) == 0) {
        gabi::call<s32>(0x023191D4, 0, arg1, 0);
    }
}

VERIFY(0x0231A1B0, func_0231A1B0);
