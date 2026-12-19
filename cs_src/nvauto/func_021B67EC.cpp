#include "paintsplash.h"
#include "Class_021B67EC.h"

static void func_021B67EC(Class_021B67EC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B67EC, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x4 = 0x10020E5C;
        gabi::call<s32>(0x021B6770, gabi::ea(arg0));
        gabi::call<s32>(0x021EB594, gabi::ea(arg0) + 0x2B3C, 2);
        gabi::call<s32>(0x021E84D8, gabi::ea(arg0) + 0x2928, 2);
        gabi::call<s32>(0x021388DC, gabi::ea(arg0) + 0x1640, 2);
        gabi::call<s32>(0x021388DC, gabi::ea(arg0) + 0x3B0, 2);
        gabi::call<s32>(0x021C36B8, gabi::ea(arg0) + 0x210, 2);
        gabi::call<s32>(0x021331B0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021B67EC, func_021B67EC);
