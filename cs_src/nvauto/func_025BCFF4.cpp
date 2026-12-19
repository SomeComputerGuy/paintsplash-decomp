#include "paintsplash.h"
#include "Class_025BCFF4.h"

static void func_025BCFF4(Class_025BCFF4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025BCFF4, void, arg0, arg1);
    arg0->field_0x14 = (s32)(arg1);
}

VERIFY(0x025BCFF4, func_025BCFF4);
