#include "paintsplash.h"
#include "Class_022EC1B8.h"

static void func_022EC1B8(Class_022EC1B8* arg0)
{
    PAINTSPLASH_FUNC(0x022EC1B8, void, arg0);
    gabi::call<s32>(0x022EC140, gabi::ea(arg0), 0);
    arg0->field_0xF44 = (s8)((s8)0);
}

VERIFY(0x022EC1B8, func_022EC1B8);
