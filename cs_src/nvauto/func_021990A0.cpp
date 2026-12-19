#include "paintsplash.h"
#include "Class_021990A0.h"

static void func_021990A0(Class_021990A0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021990A0, void, arg0, arg1);
    arg0->field_0x2C2C = (s32)(arg1);
}

VERIFY(0x021990A0, func_021990A0);
