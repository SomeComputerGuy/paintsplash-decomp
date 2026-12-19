#include "paintsplash.h"
#include "Class_021162AC.h"

static void func_021162AC(Class_021162AC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021162AC, void, arg0, arg1);
    arg0->field_0x64 = (s32)(arg1);
}

VERIFY(0x021162AC, func_021162AC);
