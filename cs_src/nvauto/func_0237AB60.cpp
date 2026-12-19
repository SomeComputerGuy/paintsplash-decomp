#include "paintsplash.h"
#include "Class_02379830.h"

static void func_0237AB60(Class_02379830* arg0)
{
    PAINTSPLASH_FUNC(0x0237AB60, void, arg0);
    s32 temp_r3;
    s32 var_r4;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r8_4;
    s32 var_r8_5;

    if ((s32)arg0->field_0x75.get() == 0) {
        var_r8 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        if (var_r8 != 0) {
            var_r8 = gabi::call<s32>(0x023908D4, var_r8, gabi::ea(arg0), 0x47);
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r8);
        gabi::call<void>(0x023778A0, var_r8, 0x1003BA78);
        var_r8_2 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        if (var_r8_2 != 0) {
            var_r8_2 = gabi::call<s32>(0x023908D4, var_r8_2, gabi::ea(arg0), 0x56);
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r8_2);
        gabi::call<void>(0x023778A0, var_r8_2, 0x1003BAC0);
        var_r8_3 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        if (var_r8_3 != 0) {
            var_r8_3 = gabi::call<s32>(0x023908D4, var_r8_3, gabi::ea(arg0), 0x5B);
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r8_3);
        gabi::call<void>(0x023778A0, var_r8_3, 0x1003BA50);
        temp_r3 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        var_r8_4 = temp_r3;
        if (temp_r3 != 0) {
            var_r8_4 = gabi::call<s32>(0x023908D4, temp_r3, gabi::ea(arg0), 0x5F);
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r8_4);
        gabi::call<void>(0x023778A0, var_r8_4, 0x1003BA8C);
        var_r8_5 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        if (var_r8_5 != 0) {
            var_r8_5 = gabi::call<s32>(0x023908D4, var_r8_5, gabi::ea(arg0), 0x82);
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r8_5);
        gabi::call<void>(0x023778A0, var_r8_5, 0x1003BA64);
        var_r4 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        if (var_r4 != 0) {
            var_r4 = gabi::call<s32>(0x023908D4, var_r4, gabi::ea(arg0), 0x35);
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r4);
        gabi::call<void>(0x023778A0, var_r4, 0x1003BAA4);
        arg0->field_0x75 = 1u;
    }
}

VERIFY(0x0237AB60, func_0237AB60);
