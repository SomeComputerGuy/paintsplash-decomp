#include "paintsplash.h"

static s32 func_020A7550(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020A7550, s32, arg0);
    s32 temp_r0;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 4);
    if (temp_r12 != 0u) {
        temp_r0 = gabi::load<s32>(temp_r12 + 0x9C);
        if (temp_r0 & 0x81 && !(temp_r0 & 0x10) && !(gabi::load<s32>(arg0 + 0xC) & 0x20000000)) {
            return 1;
        }
    }
    return 0;
}

VERIFY(0x020A7550, func_020A7550);
