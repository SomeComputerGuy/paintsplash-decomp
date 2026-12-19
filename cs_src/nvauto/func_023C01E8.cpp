#include "paintsplash.h"
#include "Class_023C01E8.h"

static s32 func_023C01E8(Class_023C01E8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023C01E8, s32, arg0, arg1);
    u32 var_r31;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r10;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r6;
    s32 var_r25;
    s32 var_r9;
    u8 var_r26;
    u32 temp_r3;
    u32 temp_r6_2;
    u32 temp_r8;
    u32 var_r12;
    u32 var_r3;
    u32 var_r3_2;
    u32 var_r4;

    temp_r3 = arg0->field_0x98.get();
    gabi::store<s32>(gabi::ea(arg0) + 0xA0, arg1);
    temp_r10 = gabi::load<s32>(temp_r3 + 0x24); var_r12 = 0u; var_r26 = gabi::load<u8>(arg1 + 9);
    if (temp_r10 != 0) {
        var_r12 = temp_r3 + 0x24 + temp_r10;
    }
    var_r31 = (u32)(gabi::ea(arg0) + 0x9C + 8);
    if ((s32)var_r26 != 0) {
        var_r25 = 0;
        do {
            temp_r0 = gabi::load<s32>(arg1 + 0x48); var_r9 = 0;
            if (temp_r0 != 0) {
                var_r9 = arg1 + 0x48 + temp_r0;
            }
            temp_r8 = (u32)(var_r9 + var_r25);
            temp_r0_2 = gabi::load<s32>(temp_r8 + 0x20); var_r4 = 0u; temp_r6 = gabi::load<s32>(var_r12 + 0x14);
            if (temp_r0_2 != 0) {
                var_r4 = temp_r8 + 0x20 + temp_r0_2;
            }
            var_r3 = 0u;
            if (temp_r6 != 0) {
                var_r3 = var_r12 + 0x14 + temp_r6;
            }
            temp_r3_2 = gabi::call<s32>(0x026A11F0, (s32)var_r3, (s32)var_r4);
            if (temp_r3_2 == 0) {
                gabi::store<s32>(var_r31, 0);
            } else {
                temp_r6_2 = arg0->field_0x98.get();
                temp_r0_3 = gabi::load<s32>(temp_r6_2 + 0x30); var_r3_2 = 0u;
                if (temp_r0_3 != 0) {
                    var_r3_2 = temp_r6_2 + 0x30 + temp_r0_3;
                }
                temp_r3_3 = gabi::call<s32>(0x026A11F0, (s32)var_r3_2, temp_r3_2);
                if (temp_r3_3 != 0) {
                    gabi::store<s32>(var_r31, temp_r3_3);
                }
            }
            var_r26 -= 1;
            var_r25 += 0x10;
            var_r31 += 4;
        } while (var_r26 != 0);
    }
    gabi::call<void>(0x026A1384, (s32)arg0->field_0x98.get(), arg1);
    return -0x10000;
}

VERIFY(0x023C01E8, func_023C01E8);
