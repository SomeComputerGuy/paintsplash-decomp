#include "paintsplash.h"
#include "Class_0236375C.h"
#include "g_globals.h"

static void func_02363770(Class_0236375C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02363770, void, arg0, arg1);
    u32 temp_r3;
    s32 temp_r8_2;
    s32 var_r11_2;
    s32 var_r9;
    u32 temp_r8;
    u32 var_r11;
    u32 var_r12;

    temp_r8 = g_100B5EC8.get();
    if ((s32)arg0->field_0x1008.get() == 0) {
        var_r11 = gabi::load<u32>(temp_r8 + 0x1E0);
        var_r12 = var_r11;
        gabi::store<u32>(gabi::ea(arg0) + 0x1004, var_r12);
    } else {
        var_r11 = gabi::load<u32>(temp_r8 + 0x1E4);
        var_r12 = var_r11;
        gabi::store<u32>(gabi::ea(arg0) + 0x1004, var_r12);
    }
    temp_r8_2 = gabi::load<s32>(var_r11 + 4);
    gabi::store<s32>(gabi::ea(arg0) + 0x1018, gabi::load<s32>(var_r12 + 0xC) + temp_r8_2 * 0x78);
    gabi::store<s32>(gabi::ea(arg0) + 0x101C, gabi::load<s32>(arg0->field_0x1004.get() + 8) + temp_r8_2 * 2);
    var_r11_2 = 0;
    var_r9 = 0x100;
    gabi::store<s32>(gabi::ea(arg0) + 0x1014, 0);
    do {
        temp_r3 = (u32)((s32)arg0->field_0x0.get() + var_r11_2 + 0xC);
        var_r9 -= 1;
        var_r11_2 += 0x10;
        gabi::store<s32>(temp_r3, 0);
    } while (var_r9 != 0);
    gabi::store<s32>(gabi::ea(arg0) + 0x1020, arg1);
}

VERIFY(0x02363770, func_02363770);
