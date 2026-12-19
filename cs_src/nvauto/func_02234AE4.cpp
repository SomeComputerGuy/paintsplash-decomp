#include "paintsplash.h"
#include "Class_02234AE4.h"
#include "g_globals.h"

static void func_02234AE4(Class_02234AE4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02234AE4, void, arg0, arg1);
    s32 temp_r28;
    s32 temp_r4;
    s32 var_r25;
    s32 var_r31;
    s32 var_r31_2;
    u32 temp_r3;
    u32 var_r28;

    if (gabi::ea(arg0) != 0) {
        var_r31 = 4;
        var_r25 = 0;
        temp_r28 = gabi::ea(arg0) + 4;
        gabi::store<s32>(gabi::ea(arg0) + 0x58, 0x10028A6C);
        do {
            temp_r4 = gabi::load<s32>(temp_r28 + var_r25);
            if (temp_r4 != 0) {
                gabi::call<s32>(0x025E090C, (s32)g_100B5EC4.get(), temp_r4);
                gabi::store<s32>(temp_r28 + var_r25, 0);
            }
            var_r31 -= 1;
            var_r25 += 4;
        } while (var_r31 != 0);
        var_r28 = (u32)(gabi::ea(arg0) + 0x30);
        var_r31_2 = 4;
        do {
            var_r28 += 4;
            gabi::call<s32>(0x02379830, gabi::load<s32>(var_r28));
            gabi::call<s32>(0x02374F8C, gabi::load<s32>(var_r28 + 0x10));
            var_r31_2 -= 1;
        } while (var_r31_2 != 0);
        gabi::call<s32>(0x02639EA8, gabi::ea(arg0) + 0x24);
        temp_r3 = arg0->field_0x0.get();
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 0x2B4) + 0x34), temp_r3);
        gabi::call<s32>(0x02639EA8, gabi::ea(arg0) + 0x24);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02234AE4, func_02234AE4);
