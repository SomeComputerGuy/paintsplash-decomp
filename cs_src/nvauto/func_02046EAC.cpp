#include "paintsplash.h"

static s32 func_02046EAC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02046EAC, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x02046EAC, func_02046EAC);
