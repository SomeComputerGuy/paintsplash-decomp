#include "paintsplash.h"
#include "Class_02374224.h"

static void func_02374224(Class_02374224* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02374224, void, arg0, arg1);
    arg0->field_0x34 = (s32)(arg1);
}

VERIFY(0x02374224, func_02374224);
