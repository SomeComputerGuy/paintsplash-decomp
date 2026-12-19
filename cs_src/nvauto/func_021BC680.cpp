#include "paintsplash.h"
#include "Class_100214FC.h"

static void func_021BC680(Class_100214FC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021BC680, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x4 = 0x100214FC;
        gabi::call<s32>(0x021BC534, gabi::ea(arg0));
        gabi::call<s32>(0x0274616C, gabi::ea(arg0) + 0x2C70, 0x10, 0x10, 0x02114F24, 0);
        gabi::call<s32>(0x021B67EC, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021BC680, func_021BC680);
