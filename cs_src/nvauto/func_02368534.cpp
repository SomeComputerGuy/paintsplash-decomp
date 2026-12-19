#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02368534(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02368534, s32, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r30;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r9;
    s32 var_r11;
    s32 var_r12;
    s32 var_r25;
    s32 var_r26;
    s32 var_r27;
    s32 var_r31;
    u8 temp_r29;
    u8 var_r24;
    u32 temp_r12;
    u32 temp_r28;
    u32 var_r3;
    u32 var_r3_2;
    s32 callRet0;

    var_r31 = arg0;
    if (var_r31 != 0 || ((var_r31 = gabi::call<s32>(0x02413DAC, 0x34)), var_r31 == 0 == 0)) {
        gabi::call<void>(0x026A3850, var_r31 + 4);
        callRet0 = gabi::call<s32>(0x02385160, (s32)g_100B5EC8.get(), arg1);
        temp_r12 = gabi::load<u32>(callRet0 + 0x2E8);
        temp_r6 = gabi::load<s32>(temp_r12 + 0x2C); var_r3 = 0u;
        if (temp_r6 != 0) {
            var_r3 = temp_r12 + 0x2C + temp_r6;
        }
        temp_r3 = gabi::call<s32>(0x026A11F0, (s32)var_r3, arg2);
        gabi::store<s32>(var_r31, temp_r3);
        var_r24 = gabi::load<u8>(temp_r3 + 8);
        gabi::store<s32>(var_r31 + 0x14, (s32)var_r24);
        gabi::call<void>(0x026A38D0, var_r31 + 4);
        temp_r3_2 = gabi::call<s32>(0x02414110, gabi::load<s32>(var_r31 + 0xC), 0x100);
        gabi::store<s32>(var_r31 + 0x2C, temp_r3_2);
        gabi::call<void>(0x026A38F8, var_r31 + 4, temp_r3_2);
        gabi::call<void>(0x026A3960, var_r31 + 4, gabi::load<s32>(var_r31 + 0x10));
        var_r26 = 0; var_r27 = 0;
        if ((s32)var_r24 != 0) {
            var_r25 = 0;
            do {
                temp_r9 = gabi::load<s32>(var_r31);
                temp_r0 = gabi::load<s32>(temp_r9 + 0x3C); var_r11 = 0;
                if (temp_r0 != 0) {
                    var_r11 = temp_r9 + 0x3C + temp_r0;
                }
                temp_r28 = (u32)(var_r11 + var_r25);
                temp_r29 = gabi::load<u8>(temp_r28 + 1);
                temp_r30 = gabi::call<s32>(0x02386898, (s32)temp_r29);
                gabi::call<void>(0x026A3AD4, var_r31 + 4, gabi::load<s32>(var_r31 + 0x10), var_r27, 0);
                gabi::call<void>(0x026A3B00, var_r31 + 4, gabi::load<s32>(var_r31 + 0x10), var_r27, temp_r30);
                gabi::call<void>(0x026A3BD8, var_r31 + 4, gabi::load<s32>(var_r31 + 0x10), var_r27, var_r26);
                gabi::call<void>(0x026A3AA4, var_r31 + 4, gabi::load<s32>(var_r31 + 0x10), var_r27, (s32)(s8)gabi::load<u8>(temp_r28 + 3));
                var_r25 += 4;
                var_r24 -= 1;
                var_r27 += 1;
                var_r26 += gabi::call<s32>(0x023868FC, (s32)temp_r29);
            } while (var_r24 != 0);
        }
        gabi::call<void>(0x026A38A4, var_r31 + 4);
        temp_r6_2 = gabi::load<s32>(var_r31);
        temp_r3_3 = gabi::call<s32>(0x02414110, (gabi::load<u8>(temp_r6_2) + gabi::load<u8>(temp_r6_2 + 1)) * 4, 4);
        temp_r6_3 = gabi::load<s32>(var_r31);
        gabi::store<s32>(var_r31 + 0x30, temp_r3_3);
        var_r12 = gabi::load<u8>(temp_r6_3) + gabi::load<u8>(temp_r6_3 + 1);
        if (var_r12 > 0) {
            var_r3_2 = (u32)(temp_r3_3 - 4);
            do {
                var_r12 -= 1;
                gabi::store<s32>(var_r3_2 + 4, 0);
                var_r3_2 += 4;
            } while (var_r12 > 0);
        }
    }
    return var_r31;
}

VERIFY(0x02368534, func_02368534);
