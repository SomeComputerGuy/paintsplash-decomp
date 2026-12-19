#include "paintsplash.h"

static void func_02220E90(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02220E90, void, arg0);
    s32 temp_r0;
    s32 var_ctr;
    u32 var_r12;
    u32 var_r3;
    u8 temp_r12;

    var_r12 = (u32)(arg0 - 1);
    do {
        var_r12 += 1;
    } while ((s32)gabi::load<u8>(var_r12) != 0);
    temp_r0 = (s32)(var_r12 - arg0);
    if (temp_r0 > 0) {
        var_ctr = temp_r0; var_r3 = (u32)(arg0 - 1);
        do {
            var_r3 += 1;
            temp_r12 = gabi::load<u8>(var_r3);
            gabi::store<u8>(var_r3, (u8)(temp_r12 + (0 + ((u32)(temp_r12 - 0x41) <= 0x19) << 5 & 0xE0)));
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
}

VERIFY(0x02220E90, func_02220E90);
