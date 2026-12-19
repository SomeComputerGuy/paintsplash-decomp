#include "paintsplash.h"
#include "Class_025E1B94.h"

static s32 func_025E1B94(Class_025E1B94* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025E1B94, s32, arg0, arg1);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r12;
    s32 temp_r7_2;
    s32 var_r11;
    s32 var_r31;
    s32 var_r9;
    u32 temp_r7;
    u32 temp_r5;
    u32 temp_r5_2;

    var_r31 = 1;
    gabi::call<void>(0xC0004650, gabi::ea(arg0) + 0x3C);
    temp_r7 = gabi::load<u32>(arg1 + 0x30);
    if (temp_r7 != 1) {
        if (temp_r7 != 2) {
            gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x3C);
        } else {
            temp_r0 = (s32)arg0->field_0x24.get();
            temp_r12 = gabi::load<s32>(arg1 + temp_r0); temp_r7_2 = gabi::load<s32>(arg1 + temp_r0 + 4);
            if (temp_r12 != 0) {
                gabi::store<s32>(temp_r12 + temp_r0 + 4, temp_r7_2);
                temp_r5 = (u32)(arg1 + (s32)arg0->field_0x24.get());
                var_r11 = gabi::load<s32>(temp_r5 + 4); var_r9 = gabi::load<s32>(temp_r5);
                if (var_r11 == 0) {
                    goto block_10;
                }
                goto block_8;
            }
            temp_r5_2 = (u32)(arg1 + (s32)arg0->field_0x24.get());
            gabi::store<s32>(gabi::ea(arg0) + 0x1C, temp_r7_2);
            var_r11 = gabi::load<s32>(temp_r5_2 + 4); var_r9 = gabi::load<s32>(temp_r5_2);
            if (var_r11 != 0) {
block_8:
                gabi::store<s32>(var_r11 + (s32)arg0->field_0x24.get(), var_r9);
                gabi::store<s32>(arg1 + (s32)arg0->field_0x24.get(), 0);
                gabi::store<s32>(arg1 + (s32)arg0->field_0x24.get() + 4, 0);
                temp_r0_2 = (s32)arg0->field_0x38.get();
                gabi::store<s32>(arg1 + temp_r0_2, 0);
                gabi::store<s32>(arg1 + temp_r0_2 + 4, 0);
                if (gabi::load<s32>(arg0->field_0x2C.get()) != 0) {
                    goto block_9;
                }
                goto block_11;
            }
block_10:
            arg0->field_0x20 = (s32)(var_r9);
            gabi::store<s32>(arg1 + (s32)arg0->field_0x24.get(), 0);
            gabi::store<s32>(arg1 + (s32)arg0->field_0x24.get() + 4, 0);
            temp_r0_3 = (s32)arg0->field_0x38.get();
            gabi::store<s32>(arg1 + temp_r0_3, 0);
            gabi::store<s32>(arg1 + temp_r0_3 + 4, 0);
            if (gabi::load<s32>(arg0->field_0x2C.get()) == 0) {
block_11:
                gabi::store<s32>(gabi::ea(arg0) + 0x34, arg1); gabi::store<s32>(gabi::ea(arg0) + 0x30, arg1);
                gabi::store<u32>(arg1 + 0x30, 0u);
            } else {
block_9:
                gabi::store<s32>((s32)arg0->field_0x34.get() + (s32)arg0->field_0x38.get() + 4, arg1);
                gabi::store<s32>(arg1 + (s32)arg0->field_0x38.get(), gabi::load<s32>(arg0->field_0x2C.get()));
                arg0->field_0x34 = (s32)(arg1);
                gabi::store<u32>(arg1 + 0x30, 0u);
            }
            gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x3C);
        }
    } else {
        var_r31 = 0;
        gabi::call<void>(0xC0004658, gabi::ea(arg0) + 0x3C);
    }
    return var_r31;
}

VERIFY(0x025E1B94, func_025E1B94);
