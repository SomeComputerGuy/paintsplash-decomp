#include "paintsplash.h"
#include "Class_025BD91C.h"

static void func_025BD91C(Class_025BD91C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025BD91C, void, arg0, arg1);
    u32 temp_r8;
    s32 var_ctr;
    s32 var_r28;
    s32 var_r7;
    u32 temp_r3;
    u32 var_r31;

    var_r28 = 4;
    var_r31 = (u32)(gabi::ea(arg0) + 0x180);
    do {
        var_ctr = 0xA;
        var_r7 = 0;
loop_2:
        temp_r8 = gabi::load<u32>(var_r31 + var_r7 + 0x1C);
        var_r7 += 4;
        gabi::store<s16>(temp_r8, (s16)arg1);
        var_ctr -= 1;
        if (var_ctr != 0) {
            goto loop_2;
        }
        temp_r3 = gabi::load<u32>(var_r31 + gabi::load<s32>(var_r31 + 0x18) * 4 + 0x1C);
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x48) + 0x14), temp_r3);
        var_r28 -= 1;
        var_r31 += 0x44;
    } while (var_r28 != 0);
    gabi::store<s16>(gabi::ea(arg0) + 0x29A, (s16)arg1);
}

VERIFY(0x025BD91C, func_025BD91C);
