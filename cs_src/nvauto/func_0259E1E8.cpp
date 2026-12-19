#include "paintsplash.h"
#include "g_globals.h"

static void func_0259E1E8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0259E1E8, void, arg0, arg1);
    f32 temp_f31;
    u32 temp_r9;
    s32 var_ctr;
    s32 var_r29;
    s32 var_r8;
    u32 temp_r3;
    u32 var_r31;

    var_r31 = (u32)(arg0 + 0x600);
    temp_f31 = g_100869B4.get();
    var_r29 = 0x10;
    do {
        var_ctr = 0xA;
        var_r8 = 0;
loop_2:
        temp_r9 = gabi::load<u32>(var_r31 + var_r8 + 0x1C);
        var_r8 += 4;
        gabi::store<s16>(temp_r9, (s16)arg1);
        var_ctr -= 1;
        if (var_ctr != 0) {
            goto loop_2;
        }
        temp_r3 = gabi::load<u32>(var_r31 + gabi::load<s32>(var_r31 + 0x18) * 4 + 0x1C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x48) + 0x14), temp_r3);
        gabi::store<f32>(var_r31 + 0x54, temp_f31);
        var_r29 -= 1;
        gabi::store<f32>(var_r31 + 0x48, temp_f31);
        gabi::store<f32>(var_r31 + 0x4C, temp_f31);
        gabi::store<f32>(var_r31 + 0x44, temp_f31);
        gabi::store<f32>(var_r31 + 0x50, temp_f31);
        var_r31 += 0xAC;
    } while (var_r29 != 0);
}

VERIFY(0x0259E1E8, func_0259E1E8);
