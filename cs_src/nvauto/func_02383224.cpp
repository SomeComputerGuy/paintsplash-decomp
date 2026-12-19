#include "paintsplash.h"
#include "Class_02383DF4.h"

static void func_02383224(Class_02383DF4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02383224, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r11;
    s32 var_r10;
    s32 var_r8;
    u32 temp_r8;
    u32 temp_r8_2;

    if (gabi::load<s32>(arg1 + 0x16C) != 0 || gabi::load<s32>(arg1 + 0x170) != 0 || gabi::load<u32>(arg0->field_0x54.get()) == (u32)arg1) {
        temp_r0 = (s32)arg0->field_0x64.get();
        temp_r11 = gabi::load<s32>(arg1 + temp_r0); temp_r10 = gabi::load<s32>(arg1 + temp_r0 + 4);
        if (temp_r11 != 0) {
            gabi::store<s32>(temp_r11 + temp_r0 + 4, temp_r10);
            temp_r8 = (u32)(arg1 + (s32)arg0->field_0x64.get());
            var_r10 = gabi::load<s32>(temp_r8 + 4); var_r8 = gabi::load<s32>(temp_r8);
            if (var_r10 == 0) {
                goto block_5;
            }
            goto block_7;
        }
        temp_r8_2 = (u32)(arg1 + (s32)arg0->field_0x64.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x5C, temp_r10);
        var_r10 = gabi::load<s32>(temp_r8_2 + 4); var_r8 = gabi::load<s32>(temp_r8_2);
        if (var_r10 != 0) {
block_7:
            gabi::store<s32>(var_r10 + (s32)arg0->field_0x64.get(), var_r8);
            gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get(), 0);
            gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get() + 4, 0);
        } else {
block_5:
            arg0->field_0x60 = (s32)(var_r8);
            gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get(), 0);
            gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get() + 4, 0);
        }
    }
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x168) + 0xC), arg1, 3);
}

VERIFY(0x02383224, func_02383224);
