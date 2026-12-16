#include "paintsplash.h"

static void func_024567C0(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024567C0, void, arg0, arg1);
    gabi::call<s32>(0x02011D3C, gabi::call<s32>(0x02115570, arg0), arg1, 0, -1);
}

VERIFY(0x024567C0, func_024567C0);
