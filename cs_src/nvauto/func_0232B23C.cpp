#include "paintsplash.h"
#include "Class_0232B2C4.h"

static void func_0232B23C(Class_0232B2C4* arg0)
{
    PAINTSPLASH_FUNC(0x0232B23C, void, arg0);
    s32 temp_r3;

    if ((s32)arg0->field_0xB30.get() == 0 && gabi::call<s32>(0x0228C124, 1, 5) != 0) {
        temp_r3 = gabi::call<s32>(0x0228C124, 1, 5);
        if (temp_r3 != 0 && gabi::load<s16>(gabi::call<s32>(0x02285544, temp_r3)) == -1) {
            gabi::call<void>(0x02260BC0, gabi::ea(arg0), 0x100381A4);
            arg0->field_0xB30 = 1u;
        }
    }
}

VERIFY(0x0232B23C, func_0232B23C);
