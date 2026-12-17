#include "paintsplash.h"

static void func_022FC600(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022FC600, void, arg0);
    u32 temp_r0;
    u32 temp_r4;

    if ((s32)gabi::load<u8>(arg0 + 0x20) != 0) {
        temp_r4 = gabi::load<u32>(arg0 + 0x48);
        if (temp_r4 != 0u) {
            temp_r0 = gabi::load<u32>(arg0 + 0x4C);
            if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
                if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
                    gabi::call<void>(0x02230094, gabi::load<s32>(0x100B5F28u), (s32)temp_r4);
                }
                gabi::store<u32>(arg0 + 0x48, 0u);
            }
        }
        gabi::call<void>(0x022302F0, gabi::load<s32>(0x100B5F28u));
        gabi::store<u8>(arg0 + 0x20, 0u);
    }
}

VERIFY(0x022FC600, func_022FC600);
