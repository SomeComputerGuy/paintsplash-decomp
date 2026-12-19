#include "paintsplash.h"
#include "Class_023678A4.h"

static void func_023678A4(Class_023678A4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023678A4, void, arg0, arg1);
    arg0->field_0x38 = (s32)(arg1);
}

VERIFY(0x023678A4, func_023678A4);
