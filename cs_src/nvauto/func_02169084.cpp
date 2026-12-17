#include "paintsplash.h"

static s32 func_02169084(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02169084, s32, arg0, arg1);
    s32 var_r31;
    u32 temp_r12;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x22828)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x02130DFC, var_r31);
        gabi::call<void>(0x02130248, var_r31 + 8);
        gabi::store<s32>(var_r31 + 4, 0x1001BF7C); gabi::store<s32>(var_r31 + 0xC, 0x1001BFCC);
        gabi::call<void>(0x02745FEC, var_r31 + 0x18, 0x100, 0x228, 0x0216A694);
        gabi::store<s32>(var_r31 + 0x22818, 0); temp_r12 = (u32)(var_r31 + 0x22818);
        gabi::store<s32>(temp_r12 + 4, 0); gabi::store<s32>(temp_r12 + 8, arg1);
        gabi::call<void>(0x0216902C, var_r31);
    }
    return var_r31;
}

VERIFY(0x02169084, func_02169084);
