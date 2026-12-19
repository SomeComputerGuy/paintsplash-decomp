#include "paintsplash.h"
#include "Class_10020D80.h"

static void func_021ACD20(Class_10020D80* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021ACD20, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x4 = 0x10020D80;
        gabi::call<s32>(0x021ACB84, gabi::ea(arg0));
        gabi::call<s32>(0x0274616C, gabi::ea(arg0) + 0x3260, 0x10, 0x10, 0x02114F24, 0);
        gabi::call<s32>(0x021B67EC, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021ACD20, func_021ACD20);
