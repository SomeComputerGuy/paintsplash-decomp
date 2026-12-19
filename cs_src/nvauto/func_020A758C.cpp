#include "paintsplash.h"

static s32 func_020A758C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020A758C, s32, arg0);
    s32 temp_r0;
    u32 temp_r12;

    temp_r12 = gabi::load<u32>(arg0 + 4);
    if (temp_r12 != 0u) {
        return gabi::load<s32>(temp_r12 + 0x18);
    }
    temp_r0 = gabi::load<s32>(arg0);
    if (temp_r0 == 0x50) {
        return 0;
    }
    if (temp_r0 != 0x45 && temp_r0 != 0x4C) {
        if (temp_r0 == 0x46 || temp_r0 == 0x4D) {
            return 2;
        }
        if (temp_r0 == 0x5C || temp_r0 == 0x47 || temp_r0 == 0x4E) {
            return 8;
        }
        if (temp_r0 == 0x41) {
            return 1;
        }
        return 4;
    }
    return 1;
}

VERIFY(0x020A758C, func_020A758C);
