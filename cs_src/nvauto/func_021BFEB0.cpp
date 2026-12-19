#include "paintsplash.h"
#include "Class_021BFEB0.h"

static void func_021BFEB0(Class_021BFEB0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021BFEB0, void, arg0, arg1);
    arg0->field_0x2C60 = (s32)(arg1);
}

VERIFY(0x021BFEB0, func_021BFEB0);
