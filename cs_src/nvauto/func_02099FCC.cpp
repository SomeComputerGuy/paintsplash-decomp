#include "paintsplash.h"

static s32 func_02099FCC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02099FCC, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x02099FCC, func_02099FCC);
