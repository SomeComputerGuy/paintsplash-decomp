#include "paintsplash.h"
#include "Class_02247340.h"

static void func_02247340(Class_02247340* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02247340, void, arg0, arg1);
    arg0->field_0x114 = (s32)(arg1);
}

VERIFY(0x02247340, func_02247340);
