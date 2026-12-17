#include "paintsplash.h"

static void func_02604428(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02604428, void, arg0, arg1);
    u32 temp_r4;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 8, 0x1008DEE8);
        gabi::call<s32>(0x0262F958, arg0 + 0x10);
        temp_r4 = gabi::load<u32>(arg0 + 0x108);
        if (temp_r4 != 0u && gabi::load<u32>(temp_r4 + 8) == gabi::load<u32>(arg0 + 0x10C)) {
            gabi::call<s32>(0x02230048, gabi::load<s32>(0x100B5F28u), (s32)temp_r4);
        }
        gabi::call<s32>(0x0262FB98, arg0 + 0x10, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x02604428, func_02604428);
