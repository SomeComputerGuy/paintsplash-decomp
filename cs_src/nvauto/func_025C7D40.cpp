#include "paintsplash.h"
#include "Class_025C7D40.h"

static void func_025C7D40(Class_025C7D40* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025C7D40, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x2CC = (s8)((s8)0);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x025C7D40, func_025C7D40);
