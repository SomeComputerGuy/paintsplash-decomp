#include "paintsplash.h"
#include "Class_0240FD8C.h"

static void func_0240FD8C(Class_0240FD8C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0240FD8C, void, arg0, arg1);
    arg0->field_0x2C6 = (s8)((s8)arg1);
}

VERIFY(0x0240FD8C, func_0240FD8C);
