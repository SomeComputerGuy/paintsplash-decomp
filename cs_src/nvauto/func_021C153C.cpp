#include "paintsplash.h"
#include "Class_021C153C.h"

static void func_021C153C(Class_021C153C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021C153C, void, arg0, arg1);
    arg0->field_0x2C68 = (s32)(arg1);
}

VERIFY(0x021C153C, func_021C153C);
