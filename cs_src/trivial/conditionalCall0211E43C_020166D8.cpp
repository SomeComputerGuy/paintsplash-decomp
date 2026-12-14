#include "paintsplash.h"

static u32 conditionalCall0211E43C_020166D8(u32 arg1)
{
    PAINTSPLASH_FUNC(0x020166D8, u32, arg1);
    if (arg1 == 0)
        return arg1;
    return gabi::call<u32>(0x0211E43C, arg1);
}

VERIFY(0x020166D8, conditionalCall0211E43C_020166D8);
