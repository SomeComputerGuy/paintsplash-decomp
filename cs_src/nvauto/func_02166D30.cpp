#include "paintsplash.h"

static s32 func_02166D30(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02166D30, s32, arg0);
    return gabi::load<s32>(arg0 + 0x70);
}

VERIFY(0x02166D30, func_02166D30);
