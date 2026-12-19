#include "paintsplash.h"
#include "Class_021C6298.h"

static void func_021C6298(Class_021C6298* arg0, s32 arg1, s32 arg2, f32 farg0)
{
    PAINTSPLASH_FUNC(0x021C6298, void, arg0, arg1, arg2, farg0);
    s32 var_r30;
    s32 var_r31;
    u32 temp_r12;
    u32 temp_r12_2;

    var_r31 = arg2; var_r30 = arg1;
    gabi::call<void>(0x021C3788, gabi::ea(arg0));
    if (var_r30 == 0 || (s32)gabi::load<u8>(var_r30) == 0) {
        temp_r12 = arg0->field_0xC.get();
        if (temp_r12 == 0u) {
            var_r30 = gabi::load<s32>(arg0->field_0x8.get() + 0x2E50);
            if (var_r31 == 0) {
                goto block_8;
            }
            goto block_7;
        }
        var_r30 = gabi::load<s32>(gabi::load<u32>(temp_r12 + 0x2BC8) + 0x2E50);
        goto block_6;
    }
block_6:
    if (var_r31 != 0) {
block_7:
        if ((s32)gabi::load<u8>(var_r31) == 0) {
            goto block_8;
        }
        goto block_12;
    }
block_8:
    temp_r12_2 = arg0->field_0xC.get();
    if (temp_r12_2 == 0u) {
        gabi::call<void>(0x021C5D9C, gabi::ea(arg0), var_r30, gabi::load<s32>(arg0->field_0x8.get() + 0x2E78), 0, farg0);
        return;
    }
    var_r31 = (s32)(temp_r12_2 + 0x3158);
    if ((s32)gabi::load<u8>(temp_r12_2 + 0x3158) == 0) {
        var_r31 = gabi::load<s32>(gabi::load<u32>(temp_r12_2 + 0x2BC8) + 0x2E78);
    }
block_12:
    gabi::call<void>(0x021C5D9C, gabi::ea(arg0), var_r30, var_r31, 0, farg0);
}

VERIFY(0x021C6298, func_021C6298);
