#include "paintsplash.h"
#include "Class_02607510.h"

static void func_02607510(Class_02607510* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02607510, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x8 = 0x1008E118;
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x18);
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x18, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02607510, func_02607510);
