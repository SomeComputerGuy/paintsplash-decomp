#include "paintsplash.h"
#include "Class_021528C8.h"

static void func_021528C8(Class_021528C8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021528C8, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x1001AF14);
        gabi::store<s32>(gabi::ea(arg0) + 0x1E0, 0x1001AF7C);
        gabi::call<s32>(0x02152828, gabi::ea(arg0));
        gabi::call<s32>(0x02130E3C, gabi::ea(arg0) + 0x1DC, 0);
        gabi::call<s32>(0x021331B0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021528C8, func_021528C8);
