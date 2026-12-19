#include "paintsplash.h"
#include "Class_022EC12C.h"

static void func_022EC12C(Class_022EC12C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022EC12C, void, arg0, arg1);
    arg0->field_0x97C = (s32)(arg1);
}

VERIFY(0x022EC12C, func_022EC12C);
