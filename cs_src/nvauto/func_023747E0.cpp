#include "paintsplash.h"
#include "Class_023747E0.h"

static void func_023747E0(Class_023747E0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023747E0, void, arg0, arg1);
    arg0->field_0xC = (s32)(arg1);
}

VERIFY(0x023747E0, func_023747E0);
