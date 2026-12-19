#include "paintsplash.h"
#include "Class_10022084.h"

static void func_021EB594(Class_10022084* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021EB594, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r4;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = (s32)arg0->field_0x20.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x1C, 0x10022084);
        if (temp_r3 != 0) {
            gabi::call<void>(0x0241406C, temp_r3);
            arg0->field_0x20 = 0;
        }
        if (gabi::ea(arg0) != 0) {
            temp_r4 = (s32)arg0->field_0x18.get();
            gabi::store<s32>(gabi::ea(arg0) + 0x1C, 0x10022060);
            if (temp_r4 != 0) {
                gabi::call<void>(0x02158C90, gabi::ea(arg0), temp_r4);
                arg0->field_0x18 = 0;
            }
        }
        if (arg1 & 1) {
            gabi::call<void>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021EB594, func_021EB594);
