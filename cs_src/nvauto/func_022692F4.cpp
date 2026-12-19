#include "paintsplash.h"
#include "Class_022692F4.h"

static void func_022692F4(Class_022692F4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022692F4, void, arg0, arg1);
    arg0->field_0x960 = (s32)(arg1);
}

VERIFY(0x022692F4, func_022692F4);
