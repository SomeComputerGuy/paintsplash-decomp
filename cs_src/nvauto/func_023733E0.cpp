#include "paintsplash.h"

static s32 func_023733E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023733E0, s32, arg0);
    s32 temp_r12;

    temp_r12 = gabi::load<s32>(arg0 + 8);
    if (temp_r12 == 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg0 + 0xC) + 0xC), arg0);
        return 0;
    }
    gabi::store<s32>(arg0 + 8, temp_r12 - 1);
    return 1;
}

VERIFY(0x023733E0, func_023733E0);
