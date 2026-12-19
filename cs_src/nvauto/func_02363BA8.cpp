#include "paintsplash.h"
#include "Class_02363BA8.h"

static void func_02363BA8(Class_02363BA8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02363BA8, void, arg0, arg1);
    u32 temp_r10;
    u32 temp_r6_2;
    u32 temp_r9;
    u32 temp_r9_2;
    s32 temp_r30;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r27;
    s32 var_r28;
    s32 var_r31;
    u32 temp_r0;
    u32 temp_r0_2;
    u8 temp_r23;
    u32 temp_r25;
    u32 temp_r5;

    var_r31 = (s32)arg0->field_0x1010.get(); temp_r30 = (s32)arg0->field_0x1014.get();
    var_r27 = temp_r30 - var_r31;
    if (var_r31 < temp_r30) {
        var_r28 = var_r31 * 2;
loop_2:
        temp_r6 = gabi::load<u16>((s32)arg0->field_0x101C.get() + var_r28) * 0x78; temp_r8 = (s32)arg0->field_0x1018.get();
        temp_r23 = gabi::load<u8>(temp_r8 + temp_r6); temp_r25 = (u32)(temp_r8 + temp_r6);
        if (arg1 > (s32)temp_r23) {
            temp_r0 = arg0->field_0x100C.get();
            if (temp_r23 != temp_r0) {
                if ((s32)temp_r0 >= 0) {
                    temp_r9 = gabi::load<u32>((s32)arg0->field_0x0.get() + temp_r0 * 0x10 + 8);
                    if (temp_r9 != 0u) {
                        gabi::call_ptr<void>(temp_r9, gabi::ea(arg0));
                    }
                }
                temp_r10 = gabi::load<u32>((s32)arg0->field_0x0.get() + temp_r23 * 0x10 + 4);
                if (temp_r10 != 0u) {
                    gabi::call_ptr<void>(temp_r10, gabi::ea(arg0));
                }
                arg0->field_0x100C = (u32)temp_r23;
            }
            if (gabi::load<s32>(temp_r25 + 0x20) != 0) {
                if (gabi::load<s32>(temp_r25 + 0x24) != 0) {
                    gabi::call<void>(0xC0004E50);
                }
                gabi::store<s32>(temp_r25 + 0x20, 0);
                var_r27 -= 1;
                var_r31 += 1;
                var_r28 += 2;
                if (var_r27 == 0) {
                    goto block_19;
                }
                goto loop_2;
            }
            if (gabi::load<s32>(temp_r25 + 0x50) != 0) {
                temp_r5 = gabi::load<u32>(temp_r25 + 0x30);
                temp_r6_2 = gabi::load<u32>(temp_r5 + 0xC);
                gabi::call_ptr<void>(temp_r6_2, temp_r25 + 0x30, (s32)arg0->field_0x1020.get(), temp_r5, temp_r6_2);
            }
            var_r27 -= 1;
            var_r31 += 1;
            var_r28 += 2;
            if (var_r27 == 0) {
                goto block_19;
            }
            goto loop_2;
        }
    } else {
block_19:
        var_r31 = temp_r30;
    }
    temp_r0_2 = arg0->field_0x100C.get();
    gabi::store<s32>(gabi::ea(arg0) + 0x1010, var_r31);
    if ((s32)temp_r0_2 >= 0) {
        temp_r9_2 = gabi::load<u32>((s32)arg0->field_0x0.get() + temp_r0_2 * 0x10 + 8);
        if (temp_r9_2 != 0u) {
            gabi::call_ptr<void>(temp_r9_2, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02363BA8, func_02363BA8);
