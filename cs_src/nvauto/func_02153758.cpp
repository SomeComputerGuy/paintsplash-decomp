#include "paintsplash.h"
#include "Class_02153758.h"

static void func_02153758(Class_02153758* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02153758, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x1001B18C);
        gabi::store<s32>(gabi::ea(arg0) + 0x1E0, 0x1001B1F4);
        gabi::call<s32>(0x0215341C, gabi::ea(arg0));
        gabi::call<s32>(0x021EB594, gabi::ea(arg0) + 0x474, 2);
        gabi::call<s32>(0x021E84D8, gabi::ea(arg0) + 0x260, 2);
        gabi::call<s32>(0x02130E3C, gabi::ea(arg0) + 0x1DC, 0);
        gabi::call<s32>(0x021331B0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02153758, func_02153758);
