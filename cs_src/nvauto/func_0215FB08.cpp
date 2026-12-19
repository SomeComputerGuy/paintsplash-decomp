#include "paintsplash.h"
#include "Class_0215FB08.h"

static void func_0215FB08(Class_0215FB08* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0215FB08, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x1001BBD8);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0x1001BC70);
        gabi::call<s32>(0x0215FA38, gabi::ea(arg0));
        gabi::call<s32>(0x02130E3C, gabi::ea(arg0) + 8, 0);
        gabi::call<s32>(0x021302B0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0215FB08, func_0215FB08);
