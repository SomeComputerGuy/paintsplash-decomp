#include "paintsplash.h"
#include "Class_023854BC.h"

static void func_023854BC(Class_023854BC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023854BC, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r9;
    s32 var_r10;
    s32 var_r12;
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r0 = (s32)arg0->field_0x64.get();
    temp_r10 = gabi::load<s32>(arg1 + temp_r0); temp_r9 = gabi::load<s32>(arg1 + temp_r0 + 4);
    if (temp_r10 != 0) {
        gabi::store<s32>(temp_r10 + temp_r0 + 4, temp_r9);
        temp_r11 = (u32)(arg1 + (s32)arg0->field_0x64.get());
        var_r12 = gabi::load<s32>(temp_r11 + 4); var_r10 = gabi::load<s32>(temp_r11);
        if (var_r12 == 0) {
            arg0->field_0x60 = (s32)(var_r10);
            gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get(), 0);
            gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get() + 4, 0);
            return;
        }
        gabi::store<s32>(var_r12 + (s32)arg0->field_0x64.get(), var_r10);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get(), 0);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get() + 4, 0);
        return;
    }
    temp_r11_2 = (u32)(arg1 + (s32)arg0->field_0x64.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x5C, temp_r9);
    var_r12 = gabi::load<s32>(temp_r11_2 + 4); var_r10 = gabi::load<s32>(temp_r11_2);
    if (var_r12 != 0) {
        gabi::store<s32>(var_r12 + (s32)arg0->field_0x64.get(), var_r10);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get(), 0);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get() + 4, 0);
        return;
    }
    arg0->field_0x60 = (s32)(var_r10);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get(), 0);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x64.get() + 4, 0);
}

VERIFY(0x023854BC, func_023854BC);
