#include "paintsplash.h"
#include "Class_02198D98.h"

static s32 func_02198D98(Class_02198D98* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02198D98, s32, arg0, arg1, arg2);
    s32 temp_r0;
    s32 temp_r12;
    s32 var_r31;
    s32 var_r5;
    u32 var_r11;
    u32 var_r30;

    temp_r0 = gabi::load<s32>(arg1); temp_r12 = gabi::load<s32>(arg2); var_r30 = (u32)(gabi::ea(arg0) + 4);
    var_r31 = temp_r0;
    if (arg0->field_0x1C.get() >= 8) {
        var_r11 = gabi::load<u32>(var_r30 + 0x10);
        if (var_r31 == 0) {
        } else {
            goto block_4;
        }
    } else {
        var_r11 = var_r30;
        if (var_r31 != 0) {
block_4:
            var_r31 = (s32)(var_r31 - var_r11) >> 1;
        }
    }
    var_r5 = temp_r12;
    if (var_r5 != 0) {
        var_r5 = temp_r12 - temp_r0 >> 1;
    }
    gabi::call<void>(0x021987A0, gabi::ea(arg0), var_r31, var_r5);
    if (arg0->field_0x1C.get() >= 8) {
        var_r30 = gabi::load<u32>(var_r30 + 0x10);
    }
    return (s32)(var_r30 + var_r31 * 2);
}

VERIFY(0x02198D98, func_02198D98);
