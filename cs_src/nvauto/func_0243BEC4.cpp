#include "paintsplash.h"
#include "Class_0243BCE4.h"

static void func_0243BEC4(Class_0243BCE4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0243BEC4, void, arg0, arg1);
    s32 temp_r0;
    s32 var_r12;
    s32 var_r4;
    s32 var_r6_2;
    s32 var_r8;
    s32 var_r9;
    u32 var_r6;
    u32 temp_r7;

    var_r4 = arg1;
    var_r6 = (u32)(var_r4 - 1);
    do {
        var_r6 += 1;
    } while ((s32)gabi::load<u8>(var_r6) != 0);
    var_r12 = (s32)(var_r6 - var_r4);
    if (var_r12 != 0) {
        var_r6_2 = (s32)arg0->field_0xF54.get(); var_r8 = (s32)arg0->field_0xF50.get();
        temp_r0 = var_r6_2 + var_r12; temp_r7 = (u32)(gabi::ea(arg0) + 0xB50);
        if (var_r8 <= var_r6_2) {
            var_r8 += 0x400;
        }
        if (temp_r0 >= var_r8) {
            var_r12 += var_r8 - temp_r0;
        }
        var_r9 = 0;
        if (var_r12 > 0) {
            do {
                gabi::store<s8>(temp_r7 + (var_r6_2 & 0x3FF), (s8)(gabi::load<u8>(var_r4) != 0x2D));
                var_r9 += 1;
                var_r4 += 1;
                var_r6_2 = gabi::load<s32>(temp_r7 + 0x404) + 1;
                gabi::store<s32>(temp_r7 + 0x404, var_r6_2);
            } while (var_r9 < var_r12);
        }
        gabi::store<s32>(temp_r7 + 0x408, gabi::load<s32>(temp_r7 + 0x408) + var_r12);
        gabi::store<s32>(temp_r7 + 0x404, gabi::load<s32>(temp_r7 + 0x404) & 0x3FF);
    }
}

VERIFY(0x0243BEC4, func_0243BEC4);
