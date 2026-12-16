#include "paintsplash.h"

static u32 fn_023E1174(u32 unused, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023E1174, u32, unused, arg4);
    u32 result = gabi::call<u32>(0x023FF0DC, gabi::load<u32>(0x100B59F8u), arg4);
    if (result != 0) {
        result = gabi::call<u32>(0x024114AC, result);
    }
    return result;
}

VERIFY(0x023E1174, fn_023E1174);
