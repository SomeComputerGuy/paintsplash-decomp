#include "paintsplash.h"
#include "Class_0267969C.h"

static void func_0267969C(Class_0267969C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0267969C, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    if (gabi::ea(arg0) != 0) {
        arg0->field_0x3C = 0x10095F28;
        gabi::call<s32>(0x026783AC, gabi::ea(arg0), -1);
        temp_r3 = (s32)arg0->field_0x4.get();
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02387890, temp_r3);
            arg0->field_0x4 = 0;
        }
        temp_r3_2 = (s32)arg0->field_0x8.get();
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x02387890, temp_r3_2);
            arg0->field_0x8 = 0;
        }
        temp_r3_3 = (s32)arg0->field_0xC.get();
        if (temp_r3_3 != 0) {
            gabi::call<s32>(0x02387890, temp_r3_3);
            arg0->field_0xC = 0;
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0267969C, func_0267969C);
