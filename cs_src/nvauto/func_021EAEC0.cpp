#include "paintsplash.h"
#include "Class_021EAEC0.h"

static void func_021EAEC0(Class_021EAEC0* arg0)
{
    PAINTSPLASH_FUNC(0x021EAEC0, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x20C.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x021EA0F4, temp_r3);
        gabi::call<s32>(0x021EAC1C, (s32)arg0->field_0x20C.get(), gabi::ea(arg0) + 0x1C8);
    }
}

VERIFY(0x021EAEC0, func_021EAEC0);
