#include "paintsplash.h"

static s32 func_02263C40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02263C40, s32, arg0);
    return gabi::load<s32>(arg0 + 0x3B8);
}

VERIFY(0x02263C40, func_02263C40);
