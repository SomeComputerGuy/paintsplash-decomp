#include "paintsplash.h"
#include "Class_02168F44.h"

static void func_02168F44(Class_02168F44* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02168F44, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x1001BF7C);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0x1001BFCC);
        gabi::call<s32>(0x02168EB0, gabi::ea(arg0));
        gabi::call<s32>(0x021302B0, gabi::ea(arg0) + 8, 0);
        gabi::call<s32>(0x02130E3C, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02168F44, func_02168F44);
