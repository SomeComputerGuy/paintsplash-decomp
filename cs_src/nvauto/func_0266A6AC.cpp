#include "paintsplash.h"

static s32 func_0266A6AC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0266A6AC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x534);
}

VERIFY(0x0266A6AC, func_0266A6AC);
