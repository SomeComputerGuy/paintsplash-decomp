#include "paintsplash.h"
#include "Class_022EC0C4.h"

static void func_022EC0C4(Class_022EC0C4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022EC0C4, void, arg0, arg1);
    arg0->field_0xC13 = (s8)((s8)arg1);
}

VERIFY(0x022EC0C4, func_022EC0C4);
