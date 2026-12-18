#include "paintsplash.h"

static s32 func_023746DC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023746DC, s32, arg0);
    return gabi::load<s32>(arg0 + 8);
}

VERIFY(0x023746DC, func_023746DC);
