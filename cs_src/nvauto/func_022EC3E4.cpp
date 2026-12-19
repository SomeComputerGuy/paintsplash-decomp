#include "paintsplash.h"
#include "Class_022EC3E4.h"

static void func_022EC3E4(Class_022EC3E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022EC3E4, void, arg0, arg1);
    arg0->field_0xB0 = (s32)(arg1);
}

VERIFY(0x022EC3E4, func_022EC3E4);
