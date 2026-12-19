#include "paintsplash.h"
#include "Class_021618B0.h"

static void func_021637B4(Class_021618B0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021637B4, void, arg0, arg1);
    s32 var_r29;
    s32 var_r31;
    u32 temp_r3;
    u32 temp_r3_2;

    var_r31 = gabi::ea(arg0);
    gabi::store<s32>(gabi::ea(arg0) + 0x57C8, arg1);
    var_r29 = 0xA;
    do {
        var_r31 += 0x28;
        if ((u8)((u8)((gabi::load<s32>(var_r31) | gabi::load<s32>(var_r31 + 4)) == 0) ^ 1) != 0) {
            temp_r3 = gabi::load<u32>(var_r31 + 0x10);
            if (temp_r3 != 0u) {
                temp_r3_2 = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x24) + 0xB4), temp_r3);
                gabi::store<s32>(temp_r3_2 + 0x88, (s32)(gabi::load<s32>(temp_r3_2 + 0x88) & 0xFFBFFFFFu));
                gabi::store<u8>(temp_r3_2 + 0x85, arg0->field_0x57CB.get());
            }
        }
        var_r29 -= 1;
    } while (var_r29 != 0);
}

VERIFY(0x021637B4, func_021637B4);
