#include "paintsplash.h"
#include "Class_022B6EE4.h"

static void func_022B6EE4(Class_022B6EE4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022B6EE4, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0xB8 = 0x1002F23C;
        gabi::call<s32>(0x022B6D54, gabi::ea(arg0));
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x022B6EE4, func_022B6EE4);
