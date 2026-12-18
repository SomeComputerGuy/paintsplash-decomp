#include "paintsplash.h"

static s32 func_022A9200(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A9200, s32, arg0, arg1);
    s32 temp_r30;
    s32 var_r3;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r10;
    u32 temp_r9;
    u32 temp_r4;
    u32 temp_r4_2;
    u32 temp_r4_3;
    u32 temp_r4_4;
    u32 temp_r4_5;

    var_r3 = arg0;
    temp_r30 = var_r3;
    if (temp_r30 != 0) {
        temp_r4 = gabi::load<u32>(temp_r30);
        if (temp_r4 != 0u) {
            temp_r0 = gabi::load<u32>(temp_r30 + 4);
            if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
                var_r3 = gabi::load<s32>(0x100B5F28u);
                if (gabi::load<u32>(temp_r4 + 8) == temp_r0) {
                    var_r3 = gabi::call<s32>(0x02230094, var_r3, (s32)temp_r4);
                }
            }
        }
        temp_r4_2 = gabi::load<u32>(temp_r30 + 8);
        if (temp_r4_2 != 0u) {
            temp_r0_2 = gabi::load<u32>(temp_r30 + 0xC);
            if (gabi::load<u32>(temp_r4_2 + 8) == temp_r0_2) {
                var_r3 = gabi::load<s32>(0x100B5F28u);
                if (gabi::load<u32>(temp_r4_2 + 8) == temp_r0_2) {
                    var_r3 = gabi::call<s32>(0x02230094, var_r3, (s32)temp_r4_2);
                }
            }
        }
        temp_r4_3 = gabi::load<u32>(temp_r30 + 0x10);
        if (temp_r4_3 != 0u) {
            temp_r0_3 = gabi::load<u32>(temp_r30 + 0x14);
            if (gabi::load<u32>(temp_r4_3 + 8) == temp_r0_3) {
                var_r3 = gabi::load<s32>(0x100B5F28u);
                if (gabi::load<u32>(temp_r4_3 + 8) == temp_r0_3) {
                    var_r3 = gabi::call<s32>(0x02230094, var_r3, (s32)temp_r4_3);
                }
            }
        }
        temp_r4_4 = gabi::load<u32>(temp_r30 + 0x18);
        if (temp_r4_4 != 0u) {
            temp_r9 = gabi::load<u32>(temp_r30 + 0x1C);
            if (gabi::load<u32>(temp_r4_4 + 8) == temp_r9) {
                var_r3 = gabi::load<s32>(0x100B5F28u);
                if (gabi::load<u32>(temp_r4_4 + 8) == temp_r9) {
                    var_r3 = gabi::call<s32>(0x02230094, var_r3, (s32)temp_r4_4);
                }
            }
        }
        temp_r4_5 = gabi::load<u32>(temp_r30 + 0x20);
        if (temp_r4_5 != 0u) {
            temp_r10 = gabi::load<u32>(temp_r30 + 0x24);
            if (gabi::load<u32>(temp_r4_5 + 8) == temp_r10) {
                var_r3 = gabi::load<s32>(0x100B5F28u);
                if (gabi::load<u32>(temp_r4_5 + 8) == temp_r10) {
                    var_r3 = gabi::call<s32>(0x02230094, var_r3, (s32)temp_r4_5);
                }
            }
        }
        if (arg1 & 1) {
            var_r3 = gabi::call<s32>(0x0241406C, temp_r30);
        }
    }
    return var_r3;
}

VERIFY(0x022A9200, func_022A9200);
