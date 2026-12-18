#include "paintsplash.h"

static s32 func_0209EFE0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0209EFE0, s32, arg0);
    return gabi::load<s32>(arg0 + 0xC);
}

VERIFY(0x0209EFE0, func_0209EFE0);
