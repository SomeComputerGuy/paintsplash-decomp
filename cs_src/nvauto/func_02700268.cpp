#include "paintsplash.h"
#include "Class_02700268.h"

static void func_02700268(Class_02700268* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02700268, void, arg0, arg1);
    arg0->field_0x0 = (s8)((s8)arg1);
}

VERIFY(0x02700268, func_02700268);
