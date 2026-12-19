#include "paintsplash.h"
#include "Class_02159394.h"

static void func_02159394(Class_02159394* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02159394, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x1001B3E8);
        gabi::store<s32>(gabi::ea(arg0) + 0x1E0, 0x1001B458);
        gabi::call<s32>(0x02159184, gabi::ea(arg0));
        gabi::call<s32>(0x021EB594, gabi::ea(arg0) + 0x76C, 2);
        gabi::call<s32>(0x021E84D8, gabi::ea(arg0) + 0x558, 2);
        gabi::call<s32>(0x02130E3C, gabi::ea(arg0) + 0x1DC, 0);
        gabi::call<s32>(0x021331B0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02159394, func_02159394);
