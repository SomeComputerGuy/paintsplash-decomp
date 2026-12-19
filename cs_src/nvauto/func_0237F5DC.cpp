#include "paintsplash.h"
#include "Class_0237F83C.h"

static void func_0237F5DC(Class_0237F83C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0237F5DC, void, arg0, arg1);
    u32 var_ctr;
    s32 temp_r10;
    s32 temp_r7;
    s32 temp_r9;
    s32 var_r0;
    s32 var_r8;
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r7 = (s32)arg0->field_0x10.get();
    temp_r10 = gabi::load<s32>(arg1 + temp_r7); temp_r9 = gabi::load<s32>(arg1 + temp_r7 + 4);
    if (temp_r10 != 0) {
        gabi::store<s32>(temp_r10 + temp_r7 + 4, temp_r9);
        temp_r11 = (u32)(arg1 + (s32)arg0->field_0x10.get());
        var_r8 = gabi::load<s32>(temp_r11 + 4); var_r0 = gabi::load<s32>(temp_r11);
        if (var_r8 == 0) {
            goto block_6;
        }
        goto block_4;
    }
    temp_r11_2 = (u32)(arg1 + (s32)arg0->field_0x10.get());
    gabi::store<s32>(gabi::ea(arg0) + 8, temp_r9);
    var_r8 = gabi::load<s32>(temp_r11_2 + 4); var_r0 = gabi::load<s32>(temp_r11_2);
    if (var_r8 != 0) {
block_4:
        gabi::store<s32>(var_r8 + (s32)arg0->field_0x10.get(), var_r0);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x10.get(), 0);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x10.get() + 4, 0);
        var_ctr = gabi::load<u32>(gabi::load<u32>(arg1 + 0x1C) + 0xC);
        if (gabi::load<s32>(arg1 + 0x18) == 0) {
            gabi::call_ptr<void>(var_ctr, arg1, 3);
            return;
        }
        gabi::call_ptr<void>(var_ctr, arg1, 2);
        return;
    }
block_6:
    arg0->field_0xC = (s32)(var_r0);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x10.get(), 0);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x10.get() + 4, 0);
    var_ctr = gabi::load<u32>(gabi::load<u32>(arg1 + 0x1C) + 0xC);
    if (gabi::load<s32>(arg1 + 0x18) != 0) {
        gabi::call_ptr<void>(var_ctr, arg1, 2);
        return;
    }
    gabi::call_ptr<void>(var_ctr, arg1, 3);
}

VERIFY(0x0237F5DC, func_0237F5DC);
