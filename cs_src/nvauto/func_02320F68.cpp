#include "paintsplash.h"

static s32 func_02320F68(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02320F68, s32, arg0);
    return gabi::load<s32>(arg0 + 0x988);
}

VERIFY(0x02320F68, func_02320F68);
