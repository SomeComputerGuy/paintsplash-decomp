#include "paintsplash.h"
#include "Class_10040440.h"

static void func_023BDF44(Class_10040440* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023BDF44, void, arg0, arg1);
    arg0->field_0xC = (s32)(arg1);
}

VERIFY(0x023BDF44, func_023BDF44);
