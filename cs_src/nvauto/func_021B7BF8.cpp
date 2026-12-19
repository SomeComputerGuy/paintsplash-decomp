#include "paintsplash.h"
#include "Class_021B7BF8.h"

static void func_021B7BF8(Class_021B7BF8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B7BF8, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        gabi::store<s32>(gabi::ea(arg0) + 4, 0x100212C8);
        gabi::store<s32>(gabi::ea(arg0) + 0xC, 0x10021310);
        gabi::call<s32>(0x021B7B5C, gabi::ea(arg0));
        gabi::call<s32>(0x021302B0, gabi::ea(arg0) + 8, 0);
        gabi::call<s32>(0x02130E3C, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x021B7BF8, func_021B7BF8);
