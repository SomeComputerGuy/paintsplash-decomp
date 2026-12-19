#include "paintsplash.h"
#include "Class_02606D04.h"

static void func_02606D04(Class_02606D04* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02606D04, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x8 = 0x1008E0A8;
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x10);
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x10, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02606D04, func_02606D04);
