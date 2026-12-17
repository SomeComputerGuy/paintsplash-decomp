#include "paintsplash.h"

static void func_0269CBCC(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0269CBCC, void, arg0);
    s32 var_r8;
    u8 temp_r12;
    u8 var_ctr;

    temp_r12 = gabi::load<u8>(gabi::load<u32>(arg0) + 0x18);
    if ((s32)temp_r12 != 0) {
        var_ctr = temp_r12; var_r8 = 0;
        do {
            gabi::store<f32>(gabi::load<s32>(arg0 + 0x10) + var_r8, gabi::load<f32>(0x1009EC78u));
            var_r8 += 4;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    gabi::call<void>(0xC0004898, gabi::load<s32>(arg0 + 0x14), 0, (s32)((u32)(temp_r12 + 0x1F) >> 3 & 0x1FFFFFFC));
    gabi::store<s32>(arg0 + 4, (s32)(gabi::load<s32>(arg0 + 4) & 0xFFFFFFFBu));
}

VERIFY(0x0269CBCC, func_0269CBCC);
