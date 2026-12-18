#include "paintsplash.h"

static s32 func_02258F08(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02258F08, s32, arg0);
    return gabi::load<s32>(arg0 + 0x1C);
}

VERIFY(0x02258F08, func_02258F08);
