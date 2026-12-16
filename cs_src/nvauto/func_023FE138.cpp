#include "paintsplash.h"

static void func_023FE138(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023FE138, void, arg0);
    s32 var_ctr;
    u32 var_r12;

    var_ctr = 0x80;
    var_r12 = (u32)(arg0 + 0x418928);
    do {
        if ((s32)gabi::load<u8>(var_r12 + 0x14) != 0 && (gabi::load<s32>(var_r12 + 0x10) == 0 || (s32)gabi::load<u8>(var_r12 + 0x15) == 0)) {
            gabi::store<u8>(var_r12 + 0x14, 0u);
            gabi::store<s32>(var_r12, 0);
            gabi::store<s32>(var_r12 + 4, 0);
            gabi::store<s32>(var_r12 + 0x10, 0);
            gabi::store<s32>(var_r12 + 8, 0);
        }
        gabi::store<u8>(var_r12 + 0x15, 0u);
        var_r12 += 0x18;
        var_ctr -= 1;
    } while (var_ctr != 0);
}

VERIFY(0x023FE138, func_023FE138);
