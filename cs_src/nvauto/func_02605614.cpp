#include "paintsplash.h"
#include "Class_02605614.h"

static void func_02605614(Class_02605614* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02605614, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x8 = 0x1008DFC8;
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x10);
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x10, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02605614, func_02605614);
