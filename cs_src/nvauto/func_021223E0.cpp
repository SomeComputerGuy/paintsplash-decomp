#include "paintsplash.h"
#include "Class_021223E0.h"

static void func_021223E0(Class_021223E0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021223E0, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x1001699C);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0x100169DC);
        gabi::call<s32>(0x021223D0, gabi::ea(arg0));
        gabi::call<s32>(0x021388DC, gabi::ea(arg0) + 0x28, 2);
        gabi::call<s32>(0x021226B4, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021223E0, func_021223E0);
