#include "paintsplash.h"
#include "Class_02701F20.h"

static void func_02701F20(Class_02701F20* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02701F20, void, arg0, arg1);
    arg0->field_0x167 = (s8)((s8)arg1);
}

VERIFY(0x02701F20, func_02701F20);
