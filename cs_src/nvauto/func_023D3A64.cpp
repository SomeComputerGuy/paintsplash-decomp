#include "paintsplash.h"

static s32 func_023D3A64(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023D3A64, s32, arg0, arg1, arg2);
    return gabi::load<s32>(arg0) + arg1 * 4;
}

VERIFY(0x023D3A64, func_023D3A64);
