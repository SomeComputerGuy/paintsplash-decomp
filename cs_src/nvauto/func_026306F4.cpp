#include "paintsplash.h"

static s32 func_026306F4(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026306F4, s32, arg0, arg1);
    u32 temp_r12;
    s32 temp_r0;

    temp_r0 = gabi::load<s32>(arg0 + 0x30);
    if (temp_r0 != 0 && gabi::load<s32>(arg0 + 0x34) - temp_r0 >> 2 != 0) {
        temp_r12 = gabi::load<u32>(gabi::call<s32>(0x02414A40, arg0 + 0x10) + 0x78);
        if (temp_r12 != 0u) {
            return gabi::load<s32>(temp_r12) + (arg1 << 8) + 8;
        }
    }
    return 0x100927B5;
}

VERIFY(0x026306F4, func_026306F4);
