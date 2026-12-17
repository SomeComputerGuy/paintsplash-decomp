#include "paintsplash.h"

static void func_02419A24(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02419A24, void, arg0);
    s32 var_r29;
    s32 var_r31;
    u32 temp_r30;
    u32 temp_r9;

    gabi::call<void>(0x0263198C, arg0 + 0x20);
    var_r29 = 0;
    if (gabi::load<s32>(arg0 + 0x14C) > 0) {
        var_r31 = 0;
        do {
            temp_r30 = (u32)(gabi::load<s32>(arg0 + 0x148) + var_r31);
            gabi::call<void>(0x0263198C, (s32)(temp_r30 + 0x10));
            temp_r9 = gabi::load<u32>(temp_r30 + 4);
            if (temp_r9 != 0u) {
                gabi::store<u8>(temp_r9 + 0x84, (u8)(gabi::load<u8>(temp_r9 + 0x84) & 0xF7));
            }
            var_r29 += 1;
            var_r31 += 0x110;
        } while (var_r29 < gabi::load<s32>(arg0 + 0x14C));
    }
}

VERIFY(0x02419A24, func_02419A24);
