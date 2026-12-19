#include "paintsplash.h"
#include "Class_0211FB4C.h"

static void func_0211FB4C(Class_0211FB4C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0211FB4C, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x1001650C);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0x1001654C);
        gabi::call<s32>(0x0211FB3C, gabi::ea(arg0));
        gabi::call<s32>(0x021388DC, gabi::ea(arg0) + 0x28, 2);
        gabi::call<s32>(0x021226B4, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0211FB4C, func_0211FB4C);
