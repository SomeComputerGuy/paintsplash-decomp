#include "paintsplash.h"
#include "Class_02339140.h"

static void func_02339140(Class_02339140* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02339140, void, arg0, arg1);
    s32 temp_r3;

    if (gabi::ea(arg0) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x230);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x025E1E1C, temp_r3);
        }
        gabi::store<s32>(gabi::ea(arg0) + 0x230, 0);
        gabi::store<s32>(gabi::ea(arg0) + 0x234, 0);
        gabi::call<s32>(0x023390CC, gabi::ea(arg0) + 0x224, 2);
        gabi::call<s32>(0x023390CC, gabi::ea(arg0) + 0x21C, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02339140, func_02339140);
