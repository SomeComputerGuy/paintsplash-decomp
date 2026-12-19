#include "paintsplash.h"
#include "Class_02308D20.h"

static void func_02308D20(Class_02308D20* arg0)
{
    PAINTSPLASH_FUNC(0x02308D20, void, arg0);
    s32 var_r0;

    gabi::call<s32>(0x02308A98, gabi::ea(arg0));
    if (gabi::call<s32>(0x0230C938, gabi::call<s32>(0x02306AC4, gabi::ea(arg0))) != 0) {
        var_r0 = 0xB;
        if (gabi::call<s32>(0x0230C9CC, gabi::call<s32>(0x02306AC4, gabi::ea(arg0)), 0x10035E08, 0x10035E20) != 0) {
            var_r0 = 0xA;
        }
        arg0->field_0xC = (s32)(var_r0);
    }
}

VERIFY(0x02308D20, func_02308D20);
