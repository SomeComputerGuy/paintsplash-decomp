#include "paintsplash.h"

static s32 func_02456D30(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02456D30, s32, arg0, arg1);
    gabi::call<s32>(0x02011D3C, gabi::call<s32>(0x02115570, arg0), arg1, 0, -1);
    return arg0;
}

VERIFY(0x02456D30, func_02456D30);
