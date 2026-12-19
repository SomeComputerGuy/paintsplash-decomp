#include "paintsplash.h"
#include "Class_100198C0.h"

static void func_021388DC(Class_100198C0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021388DC, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x4 = 0x100198C0;
        gabi::call<s32>(0x02138850, gabi::ea(arg0));
        gabi::call<s32>(0x0274616C, gabi::ea(arg0) + 0x128, 0x1B, 0x98, 0x02134270, 0);
        gabi::call<s32>(0x021302B0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021388DC, func_021388DC);
