#include "paintsplash.h"
#include "Class_02398DE0.h"

static void func_02398D48(Class_02398DE0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02398D48, void, arg0, arg1);
    arg0->field_0x173 = (s8)((s8)arg1);
}

VERIFY(0x02398D48, func_02398D48);
