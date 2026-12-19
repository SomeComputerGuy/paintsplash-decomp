#include "paintsplash.h"
#include "Class_022DA7E8.h"

static void func_022DA7E8(Class_022DA7E8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DA7E8, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x974 = 0x10033198;
        gabi::call<s32>(0x022DA790, gabi::ea(arg0), 1);
        gabi::call<s32>(0x0274616C, gabi::ea(arg0) + 0xA18, 4, 0x10, 0x02114F24, 0);
        gabi::call<s32>(0x022544E0, gabi::ea(arg0) + 0x9E8, 2);
        gabi::call<s32>(0x0225F6B4, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x022DA7E8, func_022DA7E8);
