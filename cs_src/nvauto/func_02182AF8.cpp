#include "paintsplash.h"

static void func_02182AF8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x02182AF8, void, arg0);
    s32 var_ctr;
    s32 var_r28;
    s32 var_r29;
    u32 var_r12;

    var_r12 = (u32)(arg0 + 0x14); var_ctr = 9;
    do {
        gabi::store<s32>(var_r12 + 4, 0);
        var_r12 += 4;
        var_ctr -= 1;
    } while (var_ctr != 0);
    var_r29 = arg0; var_r28 = 5;
    do {
        var_r29 += 0x3C;
        gabi::call<void>(0x0213098C, var_r29);
        var_r28 -= 1;
        gabi::store<s32>(var_r29 + 0x38, 0);
    } while (var_r28 != 0);
    gabi::store<s32>(arg0 + 0x188, 0); gabi::store<s8>(arg0 + 0x1F41, (s8)0); gabi::store<s8>(arg0 + 0x1D09, (s8)0); gabi::store<s32>(arg0 + 0x938, 0); gabi::store<s32>(arg0 + 0x918, 0); gabi::store<s8>(arg0 + 0x1F42, (s8)0); gabi::store<s32>(arg0 + 0x1D0C, 0); gabi::store<s32>(arg0 + 0x18C, 0); gabi::store<s32>(arg0 + 0x170, 0); gabi::store<s8>(arg0 + 0x1F40, (s8)0); gabi::store<s32>(arg0 + 0xA58, 0); gabi::store<s32>(arg0 + 0x920, 0); gabi::store<s8>(arg0 + 0x1F43, (s8)0); gabi::store<s32>(arg0 + 0x1F3C, 0); gabi::store<s8>(arg0 + 0x1F44, (s8)0); gabi::store<s32>(arg0 + 0x1F38, 0); gabi::store<s32>(arg0 + 0x1D14, 0); gabi::store<s32>(arg0 + 0x168, 0); gabi::store<s32>(arg0 + 0xA54, 0); gabi::store<s32>(arg0 + 0x178, 0); gabi::store<s32>(arg0 + 0x17C, 0); gabi::store<s32>(arg0 + 0x1F34, 0); gabi::store<s32>(arg0 + 0x1F48, 0); gabi::store<s8>(arg0 + 0x1D08, (s8)0); gabi::store<s8>(arg0 + 0x1F46, (s8)0); gabi::store<s32>(arg0 + 0x16C, 0); gabi::store<s8>(arg0 + 0x1F45, (s8)1); gabi::store<s8>(arg0 + 0xA50, (s8)0); gabi::store<s8>(arg0 + 0x1F47, (s8)0); gabi::store<s32>(arg0 + 0x1D10, 0);
}

VERIFY(0x02182AF8, func_02182AF8);
