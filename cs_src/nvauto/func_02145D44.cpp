#include "paintsplash.h"

static s32 func_02145D44(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02145D44, s32, arg0, arg1);
    s32 temp_r3;
    u32 temp_r0;
    u32 temp_r4;

    temp_r0 = gabi::load<u32>(arg0 + 0x1F0); temp_r4 = gabi::load<u32>(arg0 + 0x1EC); temp_r3 = gabi::load<s32>(0x100B5F28u);
    if (arg1 != 0) {
        if (temp_r4 != 0u && gabi::load<u32>(temp_r4 + 8) == temp_r0) {
            return gabi::call<s32>(0x02230094, temp_r3, (s32)temp_r4);
        }
        return temp_r3;
    }
    if (temp_r4 != 0u && gabi::load<u32>(temp_r4 + 8) == temp_r0) {
        return gabi::call<s32>(0x02230048, temp_r3, (s32)temp_r4);
    }
    return temp_r3;
}

VERIFY(0x02145D44, func_02145D44);
