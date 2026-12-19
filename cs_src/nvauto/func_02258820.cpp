#include "paintsplash.h"
#include "Class_02258820.h"

static void func_02258820(Class_02258820* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02258820, void, arg0, arg1);
    arg0->field_0x8 = (s8)((s8)arg1);
}

VERIFY(0x02258820, func_02258820);
