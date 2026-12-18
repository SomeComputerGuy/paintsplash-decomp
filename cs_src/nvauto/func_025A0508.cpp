#include "paintsplash.h"

static void func_025A0508(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A0508, void, arg0, arg1);
    gabi::store<s32>(arg0 + 0x28, arg1);
}

VERIFY(0x025A0508, func_025A0508);
