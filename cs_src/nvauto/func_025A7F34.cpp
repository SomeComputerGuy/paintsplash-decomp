#include "paintsplash.h"
#include "Class_025A7F34.h"

static void func_025A7F34(Class_025A7F34* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A7F34, void, arg0, arg1);
    arg0->field_0x114 = (s32)(arg1);
}

VERIFY(0x025A7F34, func_025A7F34);
