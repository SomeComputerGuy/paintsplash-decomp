#include "paintsplash.h"
#include "Class_026C82E8.h"

static s32 func_026C7544(Class_026C82E8* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x026C7544, s32, arg0, arg1, arg2, arg3);
    s32 temp_r11;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 var_r31;

    var_r31 = arg3;
    gabi::call<void>(0x026B8288, arg1);
    if (arg2 == 0) {
        gabi::call<void>(0x026B9B94, gabi::ea(arg0) + 0x1A4, gabi::load<s32>(arg1 + 0x4E4), 0x40, 0x10);
        temp_r4 = gabi::load<s32>(arg1 + 0x4F8);
        if (temp_r4 != -1) {
            gabi::call<void>(0x026B9B94, gabi::ea(arg0) + 0x1B4, temp_r4, 0x10, 4);
        }
        gabi::store<s32>(gabi::ea(arg0) + 0xC8, 0x13); gabi::store<s32>(gabi::ea(arg0) + 0x1C4, 0);
        return 1;
    }
    if (var_r31 == 0 || gabi::load<s32>(var_r31 + 4) == 0 || (gabi::store<s32>(gabi::ea(arg0) + 0x1C4, var_r31), (s32)gabi::load<u8>(var_r31) == 0 != 0)) {
        return 0;
    }
    temp_r4_2 = gabi::load<s32>(arg1 + 0x4E4);
    if (temp_r4_2 != -1 && gabi::load<s32>(var_r31 + 0x14) != 0) {
        gabi::call<void>(0x026B9B94, var_r31 + 8, temp_r4_2, gabi::load<s32>(var_r31 + 0x10), 0xC);
        var_r31 = (s32)arg0->field_0x1C4.get();
    }
    temp_r4_3 = gabi::load<s32>(arg1 + 0x4F0);
    if (temp_r4_3 != -1 && gabi::load<s32>(var_r31 + 0x44) != 0) {
        gabi::call<void>(0x026B9B94, var_r31 + 0x38, temp_r4_3, gabi::load<s32>(var_r31 + 0x40), 0x10);
        var_r31 = (s32)arg0->field_0x1C4.get();
    }
    temp_r4_4 = gabi::load<s32>(arg1 + 0x4EC);
    if (temp_r4_4 != -1 && gabi::load<s32>(var_r31 + 0x34) != 0) {
        gabi::call<void>(0x026B9B94, var_r31 + 0x28, temp_r4_4, gabi::load<s32>(var_r31 + 0x30), 0x10);
    }
    temp_r4_5 = gabi::load<s32>(arg1 + 0x4E8);
    if (temp_r4_5 != -1) {
        temp_r11 = (s32)arg0->field_0x1C4.get();
        if (temp_r4_5 != -1 && gabi::load<s32>(temp_r11 + 0x24) != 0) {
            gabi::call<void>(0x026B9B94, temp_r11 + 0x18, temp_r4_5, gabi::load<s32>(temp_r11 + 0x20), 0xC);
        }
    }
    arg0->field_0xC8 = 4;
    return 1;
}

VERIFY(0x026C7544, func_026C7544);
