#include "paintsplash.h"

static void func_026537A8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x026537A8, void, arg0);
    s32 temp_r25;
    s32 var_r26;
    s32 var_r27;
    u32 temp_r0;
    u32 temp_r3;
    u32 temp_r30;
    u32 temp_r28;

    var_r26 = 0x21;
    var_r27 = 0;
    do {
        temp_r30 = gabi::load<u32>(arg0 + 0x1D4 + var_r27);
        if (temp_r30 != 0u && gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r30) + 0x24), temp_r30) != 0) {
            temp_r28 = (u32)(arg0 + var_r27);
            temp_r25 = gabi::call<s32>(0x026734AC, (s32)temp_r30);
            temp_r3 = (u32)gabi::call<s32>(0x026433B8, 0, temp_r25, gabi::call<s32>(0x026734B8, (s32)temp_r30));
            temp_r0 = gabi::load<u32>(temp_r28 + 0x25C);
            if (temp_r0 != temp_r3) {
                gabi::call<s32>(0x0241406C, (s32)temp_r0);
                gabi::store<u32>(temp_r28 + 0x25C, temp_r3);
            }
        }
        var_r26 -= 1;
        var_r27 += 4;
    } while (var_r26 != 0);
}

VERIFY(0x026537A8, func_026537A8);
