#include "paintsplash.h"
#include "Class_0217C39C.h"

static void func_0217C39C(Class_0217C39C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0217C39C, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x1001D664);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0x1001D6DC);
        gabi::call<s32>(0x0217C2F8, gabi::ea(arg0));
        gabi::call<s32>(0x0274616C, gabi::ea(arg0) + 0x260, 5, 0x318, 0x0217D188, 0);
        gabi::call<s32>(0x0217AD90, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0217C39C, func_0217C39C);
