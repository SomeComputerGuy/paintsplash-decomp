#include "paintsplash.h"
#include "Class_02383DF4.h"
#include "g_globals.h"

static s32 func_023835F0(Class_02383DF4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023835F0, s32, arg0, arg1);
    s32 temp_r12;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r10;
    s32 var_r11;
    u32 temp_r9;
    u32 temp_r9_2;

    if (gabi::load<s32>(arg1 + 0x284) >= 2) {
        return gabi::call<s32>(0x0233D954, (s32)g_100B5EE4.get(), arg1);
    }
    temp_r12 = (s32)arg0->field_0xA0.get();
    temp_r7 = gabi::load<s32>(arg1 + temp_r12); temp_r8 = gabi::load<s32>(arg1 + temp_r12 + 4);
    if (temp_r7 != 0) {
        gabi::store<s32>(temp_r7 + temp_r12 + 4, temp_r8);
        temp_r9 = (u32)(arg1 + (s32)arg0->field_0xA0.get());
        var_r11 = gabi::load<s32>(temp_r9 + 4); var_r10 = gabi::load<s32>(temp_r9);
        if (var_r11 == 0) {
            goto block_4;
        }
        goto block_6;
    }
    temp_r9_2 = (u32)(arg1 + (s32)arg0->field_0xA0.get());
    gabi::store<s32>(gabi::ea(arg0) + 0x98, temp_r8);
    var_r11 = gabi::load<s32>(temp_r9_2 + 4); var_r10 = gabi::load<s32>(temp_r9_2);
    if (var_r11 != 0) {
block_6:
        gabi::store<s32>(var_r11 + (s32)arg0->field_0xA0.get(), var_r10);
        gabi::store<s32>(arg1 + (s32)arg0->field_0xA0.get(), 0);
        gabi::store<s32>(arg1 + (s32)arg0->field_0xA0.get() + 4, 0);
        gabi::call<s32>(0x0233D954, (s32)g_100B5EE4.get(), arg1);
        return (s32)arg0->field_0x148.get();
    }
block_4:
    arg0->field_0x9C = (s32)(var_r10);
    gabi::store<s32>(arg1 + (s32)arg0->field_0xA0.get(), 0);
    gabi::store<s32>(arg1 + (s32)arg0->field_0xA0.get() + 4, 0);
    gabi::call<s32>(0x0233D954, (s32)g_100B5EE4.get(), arg1);
    return (s32)arg0->field_0x148.get();
}

VERIFY(0x023835F0, func_023835F0);
