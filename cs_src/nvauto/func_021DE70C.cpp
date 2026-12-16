#include "paintsplash.h"

static void func_021DE70C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021DE70C, void, arg0);
    s32 temp_r8;
    s32 var_ctr;
    u32 var_r12;
    u32 var_r7;

    var_r12 = (u32)(arg0 + 0x4210);
    var_ctr = 4;
    var_r7 = (u32)(arg0 + 0x54E4);
    do {
        gabi::store<s32>(var_r7 + 0x10, gabi::load<s32>(var_r12 + 0x34));
        var_r7 += 0x10;
        gabi::store<s32>(var_r7 + 4, gabi::load<s32>(var_r12 + 0x38));
        gabi::store<s32>(var_r7 + 8, gabi::load<s32>(var_r12 + 0x3C));
        temp_r8 = gabi::load<s32>(var_r12 + 0x40);
        var_r12 += 0x44;
        gabi::store<s32>(var_r7 + 0xC, temp_r8);
        var_ctr -= 1;
    } while (var_ctr != 0);
}

VERIFY(0x021DE70C, func_021DE70C);
