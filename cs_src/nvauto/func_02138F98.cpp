#include "paintsplash.h"

static s32 func_02138F98(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02138F98, s32, arg0);
    return gabi::load<s32>(arg0 + 0x108);
}

VERIFY(0x02138F98, func_02138F98);
