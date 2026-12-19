#include "paintsplash.h"
#include "Class_02672FE0.h"

static void func_02672FE0(Class_02672FE0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02672FE0, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0xC = 0x10095744;
        gabi::call<s32>(0x02672E14, gabi::ea(arg0), -1);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02672FE0, func_02672FE0);
