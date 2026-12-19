#include "paintsplash.h"
#include "Class_02167C00.h"

static void func_02167C00(Class_02167C00* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02167C00, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x4 = 0x1001BE44;
        gabi::call<s32>(0x02167B78, gabi::ea(arg0));
        gabi::call<s32>(0x021302B0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02167C00, func_02167C00);
