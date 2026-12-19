#include "paintsplash.h"

static s32 func_02389930(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02389930, s32, arg0, arg1);
    s32 temp_r0;
    s32 temp_r29;
    s32 temp_r3;
    s32 var_r23;
    s32 var_r24;
    s32 var_r26;
    s32 var_r31;
    u8 temp_r28;
    u8 var_r25;
    u32 temp_r27;
    u32 temp_r9;
    u32 var_r10;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x2C)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x026A3850, var_r31);
        var_r25 = gabi::load<u8>(gabi::load<u32>(arg1 + 4) + 8);
        gabi::store<s32>(var_r31 + 0x10, (s32)var_r25);
        gabi::call<void>(0x026A38D0, var_r31);
        temp_r3 = gabi::call<s32>(0x02414110, gabi::load<s32>(var_r31 + 8), 0x100);
        gabi::store<s32>(var_r31 + 0x28, temp_r3);
        gabi::call<void>(0x026A38F8, var_r31, temp_r3);
        gabi::call<void>(0x026A3960, var_r31, gabi::load<s32>(var_r31 + 0xC));
        var_r23 = 0; var_r24 = 0;
        if ((s32)var_r25 != 0) {
            var_r26 = 0;
            do {
                temp_r9 = gabi::load<u32>(arg1 + 4);
                temp_r0 = gabi::load<s32>(temp_r9 + 0x3C); var_r10 = 0u;
                if (temp_r0 != 0) {
                    var_r10 = temp_r9 + 0x3C + temp_r0;
                }
                temp_r27 = var_r10 + var_r26;
                temp_r28 = gabi::load<u8>(temp_r27 + 1);
                temp_r29 = gabi::call<s32>(0x02386898, (s32)temp_r28);
                gabi::call<void>(0x026A3AD4, var_r31, gabi::load<s32>(var_r31 + 0xC), var_r24, 0);
                gabi::call<void>(0x026A3B00, var_r31, gabi::load<s32>(var_r31 + 0xC), var_r24, temp_r29);
                gabi::call<void>(0x026A3BD8, var_r31, gabi::load<s32>(var_r31 + 0xC), var_r24, var_r23);
                gabi::call<void>(0x026A3AA4, var_r31, gabi::load<s32>(var_r31 + 0xC), var_r24, (s32)(s8)gabi::load<u8>(temp_r27 + 3));
                var_r26 += 4;
                var_r25 -= 1;
                var_r24 += 1;
                var_r23 += gabi::call<s32>(0x023868FC, (s32)temp_r28);
            } while (var_r25 != 0);
        }
        gabi::call<void>(0x026A38A4, var_r31);
    }
    return var_r31;
}

VERIFY(0x02389930, func_02389930);
