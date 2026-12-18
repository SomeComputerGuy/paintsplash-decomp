#include "paintsplash.h"

static s32 func_02250498(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02250498, s32, arg0, arg1);
    return gabi::load<s32>(arg1 + 0xC);
}

VERIFY(0x02250498, func_02250498);
