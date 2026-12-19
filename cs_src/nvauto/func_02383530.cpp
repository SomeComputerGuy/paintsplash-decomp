#include "paintsplash.h"
#include "Class_02383DF4.h"

static void func_02383530(Class_02383DF4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02383530, void, arg0, arg1);
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r8;
    s32 var_r11;
    s32 var_r9;
    u32 temp_r9;
    u32 temp_r9_2;

    temp_r0 = (s32)arg0->field_0x8C.get();
    temp_r8 = gabi::load<s32>(arg1 + temp_r0); temp_r11 = gabi::load<s32>(arg1 + temp_r0 + 4);
    if (temp_r8 != 0) {
        gabi::store<s32>(temp_r8 + temp_r0 + 4, temp_r11);
        temp_r9 = (u32)(arg1 + (s32)arg0->field_0x8C.get());
        var_r11 = gabi::load<s32>(temp_r9 + 4); var_r9 = gabi::load<s32>(temp_r9);
        if (var_r11 == 0) {
            goto block_6;
        }
        goto block_4;
    }
    temp_r9_2 = (u32)(arg1 + (s32)arg0->field_0x8C.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x84, temp_r11);
    var_r11 = gabi::load<s32>(temp_r9_2 + 4); var_r9 = gabi::load<s32>(temp_r9_2);
    if (var_r11 != 0) {
block_4:
        gabi::store<s32>(var_r11 + (s32)arg0->field_0x8C.get(), var_r9);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x8C.get(), 0);
        gabi::store<s32>(arg1 + (s32)arg0->field_0x8C.get() + 4, 0);
        if (arg1 == 0) {
            return;
        }
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x60) + 0xC), arg1, 3);
        return;
    }
block_6:
    arg0->field_0x88 = (s32)(var_r9);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x8C.get(), 0);
    gabi::store<s32>(arg1 + (s32)arg0->field_0x8C.get() + 4, 0);
    if (arg1 != 0) {
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(arg1 + 0x60) + 0xC), arg1, 3);
    }
}

VERIFY(0x02383530, func_02383530);
