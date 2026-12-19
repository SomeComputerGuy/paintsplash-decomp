#include "paintsplash.h"
#include "Class_023212E4.h"

static void func_023212E4(Class_023212E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023212E4, void, arg0, arg1);
    arg0->field_0xB38 = (s32)(arg1);
}

VERIFY(0x023212E4, func_023212E4);
