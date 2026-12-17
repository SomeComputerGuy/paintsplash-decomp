#include "paintsplash.h"

static s32 func_020A572C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x020A572C, s32, arg0);
    s32 var_r12;
    u32 temp_r10;

    if (gabi::load<s32>(arg0 + 0x10) == 0) {
        temp_r10 = gabi::load<u32>(arg0 + 0x78);
        if (gabi::load<s32>(temp_r10 + 0x48) & 0x80000000u) {
            return gabi::load<s32>(arg0 + 0x158);
        }
        if (gabi::call<s32>(0x020A7280, (s32)(temp_r10 + 0x3C)) != 0) {
            if (gabi::call<s32>(0x020F8968, (s32)gabi::load<u32>(arg0 + 0x78)) != 0) {
                var_r12 = 0;
                if (gabi::load<s32>(gabi::load<u32>(arg0 + 0x78) + 0xA4) != 0) {
                    var_r12 = 1;
                }
                return gabi::load<s32>(var_r12 * 4 + gabi::load<s32>(arg0 + 0x14C));
            }
            return gabi::load<s32>(arg0 + 0x160);
        }
        return 0;
    }
    return 0;
}

VERIFY(0x020A572C, func_020A572C);
