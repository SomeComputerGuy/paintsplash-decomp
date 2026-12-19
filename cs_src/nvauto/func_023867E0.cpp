#include "paintsplash.h"
#include "Class_023867E0.h"

static void func_023867E0(Class_023867E0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023867E0, void, arg0, arg1);
    arg0->field_0xC = (s32)(arg1);
}

VERIFY(0x023867E0, func_023867E0);
