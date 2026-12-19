#include "paintsplash.h"
#include "Class_022C8834.h"

static void func_022C8834(Class_022C8834* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C8834, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x974 = 0x1003196C;
        gabi::call<s32>(0x0226FCE8, gabi::ea(arg0) + 0x67C);
        gabi::call<s32>(0x0225F6B4, gabi::ea(arg0), 0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x022C8834, func_022C8834);
