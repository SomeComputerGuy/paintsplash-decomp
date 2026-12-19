#include "paintsplash.h"
#include "Class_02383DF4.h"

static void func_02383A64(Class_02383DF4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02383A64, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r12_3;
    s32 temp_r12_4;
    s32 temp_r9;
    s32 var_r10;
    s32 var_r8;
    u32 temp_r12;
    u32 temp_r12_2;

    temp_r9 = (s32)arg0->field_0x14.get();
    temp_r11 = gabi::load<s32>(arg1 + temp_r9); temp_r0 = gabi::load<s32>(arg1 + temp_r9 + 4);
    if (temp_r11 != 0) {
        gabi::store<s32>(temp_r11 + temp_r9 + 4, temp_r0);
        temp_r12 = (u32)(arg1 + (s32)arg0->field_0x14.get());
        var_r10 = gabi::load<s32>(temp_r12 + 4); var_r8 = gabi::load<s32>(temp_r12);
        if (var_r10 == 0) {
            goto block_6;
        }
        goto block_4;
    }
    temp_r12_2 = (u32)(arg1 + (s32)arg0->field_0x14.get());
    gabi::store<s32>(gabi::ea(arg0) + 0xC, temp_r0);
    var_r10 = gabi::load<s32>(temp_r12_2 + 4); var_r8 = gabi::load<s32>(temp_r12_2);
    if (var_r10 != 0) {
block_4:
        gabi::store<s32>(var_r10 + (s32)arg0->field_0x14.get(), var_r8);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x14.get(), 0);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x14.get() + 4, 0);
        temp_r12_3 = (s32)arg0->field_0x28.get();
        gabi::store<s32>(arg1 + temp_r12_3, 0);
        gabi::store<s32>(arg1 + temp_r12_3 + 4, 0);
        if (gabi::load<s32>(arg0->field_0x1C.get()) != 0) {
            gabi::store<s32>((s32)arg0->field_0x24.get() + (s32)arg0->field_0x28.get() + 4, arg1);
            gabi::store<s32>(arg1 + (s32)arg0->field_0x28.get(), gabi::load<s32>(arg0->field_0x1C.get()));
            arg0->field_0x24 = (s32)(arg1);
            return;
        }
        gabi::store<s32>(gabi::ea(arg0) + 0x20, arg1); gabi::store<s32>(gabi::ea(arg0) + 0x24, arg1);
        return;
    }
block_6:
    arg0->field_0x10 = (s32)(var_r8);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x14.get(), 0);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x14.get() + 4, 0);
    temp_r12_4 = (s32)arg0->field_0x28.get();
    gabi::store<s32>(arg1 + temp_r12_4, 0);
    gabi::store<s32>(arg1 + temp_r12_4 + 4, 0);
    if (gabi::load<s32>(arg0->field_0x1C.get()) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x20, arg1); gabi::store<s32>(gabi::ea(arg0) + 0x24, arg1);
        return;
    }
    gabi::store<s32>((s32)arg0->field_0x24.get() + (s32)arg0->field_0x28.get() + 4, arg1);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x28.get(), gabi::load<s32>(arg0->field_0x1C.get()));
    arg0->field_0x24 = (s32)(arg1);
}

VERIFY(0x02383A64, func_02383A64);
