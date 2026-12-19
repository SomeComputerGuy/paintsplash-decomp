#include "paintsplash.h"
#include "Class_02385428.h"

static void func_02385428(Class_02385428* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02385428, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r9;
    s32 var_r10;
    s32 var_r12;
    u32 temp_r11;
    u32 temp_r11_2;

    temp_r0 = (s32)arg0->field_0x50.get();
    temp_r10 = gabi::load<s32>(arg1 + temp_r0); temp_r9 = gabi::load<s32>(arg1 + temp_r0 + 4);
    if (temp_r10 != 0) {
        gabi::store<s32>(temp_r10 + temp_r0 + 4, temp_r9);
        temp_r11 = (u32)(arg1 + (s32)arg0->field_0x50.get());
        var_r12 = gabi::load<s32>(temp_r11 + 4); var_r10 = gabi::load<s32>(temp_r11);
        if (var_r12 == 0) {
            arg0->field_0x4C = (s32)(var_r10);
            gabi::store<s32>(arg1 + (s32)arg0->field_0x50.get(), 0);
            gabi::store<s32>(arg1 + (s32)arg0->field_0x50.get() + 4, 0);
            return;
        }
        gabi::store<s32>(var_r12 + (s32)arg0->field_0x50.get(), var_r10);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x50.get(), 0);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x50.get() + 4, 0);
        return;
    }
    temp_r11_2 = (u32)(arg1 + (s32)arg0->field_0x50.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x48, temp_r9);
    var_r12 = gabi::load<s32>(temp_r11_2 + 4); var_r10 = gabi::load<s32>(temp_r11_2);
    if (var_r12 != 0) {
        gabi::store<s32>(var_r12 + (s32)arg0->field_0x50.get(), var_r10);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x50.get(), 0);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x50.get() + 4, 0);
        return;
    }
    arg0->field_0x4C = (s32)(var_r10);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x50.get(), 0);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x50.get() + 4, 0);
}

VERIFY(0x02385428, func_02385428);
