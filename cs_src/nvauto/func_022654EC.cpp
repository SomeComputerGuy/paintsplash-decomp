#include "paintsplash.h"

static s32 func_022654EC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022654EC, s32, arg0);
    return gabi::load<s32>(arg0 + 0x3AC);
}

VERIFY(0x022654EC, func_022654EC);
