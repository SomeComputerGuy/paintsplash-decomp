#include "paintsplash.h"
#include "Class_023133B0.h"

static void func_023129A8(Class_023133B0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023129A8, void, arg0, arg1);
    arg0->field_0xC = (s32)(arg1);
}

VERIFY(0x023129A8, func_023129A8);
