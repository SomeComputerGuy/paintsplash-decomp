#include "paintsplash.h"
#include "Class_0217AAA4.h"

static void func_0217A6D8(Class_0217AAA4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0217A6D8, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x1001D33C);
        gabi::store<s32>(gabi::ea(arg0) + 0x1E0, 0x1001D39C);
        gabi::call<s32>(0x0217A6C8, gabi::ea(arg0));
        gabi::call<s32>(0x0217A048, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0217A6D8, func_0217A6D8);
