#include "paintsplash.h"
#include "Class_0211F130.h"

static void func_0211F130(Class_0211F130* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0211F130, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x38 = 0x100163BC;
        gabi::call<s32>(0x0211F07C, gabi::ea(arg0));
        gabi::call<s32>(0x0211F0E8, gabi::ea(arg0) + 0x28);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0211F130, func_0211F130);
