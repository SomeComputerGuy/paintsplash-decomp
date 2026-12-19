#include "paintsplash.h"
#include "Class_023742C4.h"

static void func_023742C4(Class_023742C4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x023742C4, void, arg0, arg1);
    arg0->field_0x54 = (s8)((s8)arg1);
}

VERIFY(0x023742C4, func_023742C4);
