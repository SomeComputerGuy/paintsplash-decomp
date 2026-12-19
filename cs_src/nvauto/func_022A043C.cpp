#include "paintsplash.h"
#include "Class_022A04A0.h"

static void func_022A043C(Class_022A04A0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A043C, void, arg0, arg1);
    u32 temp_r3;

    temp_r3 = (u32)gabi::call<s32>(0x022613F0, arg1);
    gabi::call<void>(0x02286E44, (s32)arg0->field_0x38.get());
    gabi::call<void>(0x022C8250, (s32)arg0->field_0x38.get());
}

VERIFY(0x022A043C, func_022A043C);
