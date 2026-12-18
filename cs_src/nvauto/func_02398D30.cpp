#include "paintsplash.h"

static s32 func_02398D30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02398D30, s32, arg0);
    return gabi::load<s32>(arg0 + 0xCC);
}

VERIFY(0x02398D30, func_02398D30);
