#include "paintsplash.h"
#include "Class_02308BC4.h"

static void func_02308BC4(Class_02308BC4* arg0)
{
    PAINTSPLASH_FUNC(0x02308BC4, void, arg0);
    s32 var_r0;

    gabi::call<s32>(0x02308A98, gabi::ea(arg0));
    if (gabi::call<s32>(0x0230C938, gabi::call<s32>(0x02306AC4, gabi::ea(arg0))) != 0) {
        var_r0 = 7;
        if (gabi::call<s32>(0x0230C9CC, gabi::call<s32>(0x02306AC4, gabi::ea(arg0)), 0x10035DCC, 0x10035DE0) != 0) {
            var_r0 = 6;
        }
        arg0->field_0xC = (s32)(var_r0);
    }
}

VERIFY(0x02308BC4, func_02308BC4);
