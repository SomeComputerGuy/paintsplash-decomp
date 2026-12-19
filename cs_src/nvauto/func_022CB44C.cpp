#include "paintsplash.h"
#include "Class_022CB44C.h"

static void func_022CB44C(Class_022CB44C* arg0)
{
    PAINTSPLASH_FUNC(0x022CB44C, void, arg0);
    s8 temp_r3;

    temp_r3 = (s8)gabi::call<s32>(0x022CB240, gabi::ea(arg0));
    gabi::store<s8>(gabi::ea(arg0) + 1, temp_r3);
    if (temp_r3 != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 8, (s32)arg0->field_0x8.get() + 1);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, (s32)arg0->field_0xC.get() + 1);
        return;
    }
    arg0->field_0xC = 0;
}

VERIFY(0x022CB44C, func_022CB44C);
