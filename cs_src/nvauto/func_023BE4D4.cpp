#include "paintsplash.h"
#include "Class_023BE4D4.h"

static void func_023BE4D4(Class_023BE4D4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023BE4D4, void, arg0, arg1);
    arg0->field_0xC = (s32)(arg1);
}

VERIFY(0x023BE4D4, func_023BE4D4);
