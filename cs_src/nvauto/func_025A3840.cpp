#include "paintsplash.h"

static void func_025A3840()
{
    PAINTSPLASH_FUNC(0x025A3840, void);
    gabi::call<s32>(0x025C5DDC, gabi::load<s32>(0x100B5F2Cu), 0);
}

VERIFY(0x025A3840, func_025A3840);
