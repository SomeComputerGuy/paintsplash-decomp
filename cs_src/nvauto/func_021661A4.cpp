#include "paintsplash.h"
#include "Class_021661A4.h"

static void func_021661A4(Class_021661A4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021661A4, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x1001BD7C);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0x1001BDD4);
        gabi::call<s32>(0x02166114, gabi::ea(arg0));
        gabi::call<s32>(0x0215FB08, gabi::ea(arg0) + 0x78, 2);
        gabi::call<s32>(0x02130E3C, gabi::ea(arg0) + 8, 0);
        gabi::call<s32>(0x021302B0, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021661A4, func_021661A4);
