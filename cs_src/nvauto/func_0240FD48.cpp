#include "paintsplash.h"
#include "Class_0240FD50.h"

static void func_0240FD48(Class_0240FD50* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0240FD48, void, arg0, arg1);
    arg0->field_0x2C5 = (s8)((s8)arg1);
}

VERIFY(0x0240FD48, func_0240FD48);
