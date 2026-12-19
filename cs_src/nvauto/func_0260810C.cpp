#include "paintsplash.h"
#include "Class_0260810C.h"

static void func_0260810C(Class_0260810C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0260810C, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x8 = 0x1008E188;
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x10);
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x10, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0260810C, func_0260810C);
