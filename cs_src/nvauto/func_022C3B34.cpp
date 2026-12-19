#include "paintsplash.h"
#include "Class_022692E4.h"

static void func_022C3B34(Class_022692E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022C3B34, void, arg0, arg1);
    arg0->field_0x9A8 = (s32)(arg1);
}

VERIFY(0x022C3B34, func_022C3B34);
