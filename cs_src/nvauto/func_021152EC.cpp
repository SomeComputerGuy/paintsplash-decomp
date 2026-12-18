#include "paintsplash.h"

static s32 func_021152EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021152EC, s32, arg0);
    return gabi::load<s32>(arg0);
}

VERIFY(0x021152EC, func_021152EC);
