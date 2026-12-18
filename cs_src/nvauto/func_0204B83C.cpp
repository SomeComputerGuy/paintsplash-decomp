#include "paintsplash.h"

static s32 func_0204B83C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0204B83C, s32, arg0);
    return gabi::load<s32>(arg0 + 0x20);
}

VERIFY(0x0204B83C, func_0204B83C);
