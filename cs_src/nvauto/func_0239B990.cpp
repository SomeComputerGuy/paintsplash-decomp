#include "paintsplash.h"
#include "Class_1003EE20.h"

static void func_0239B990(Class_1003EE20* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0239B990, void, arg0, arg1);
    s32 temp_r3;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = (s32)arg0->field_0xB4.get();
        gabi::store<s32>(gabi::ea(arg0) + 0x24, 0x1003EE20);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02374598, temp_r3);
            arg0->field_0xB4 = 0;
        }
        arg0->field_0xC0 = (s8)((s8)0);
        gabi::call<s32>(0x0238C778, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0239B990, func_0239B990);
