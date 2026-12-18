#include "paintsplash.h"

static s32 func_02676544(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02676544, s32, arg0);
    return gabi::load<s32>(arg0 + 4);
}

VERIFY(0x02676544, func_02676544);
