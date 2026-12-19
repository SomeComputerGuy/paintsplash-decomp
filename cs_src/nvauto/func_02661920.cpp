#include "paintsplash.h"
#include "Class_02661920.h"

static void func_02661920(Class_02661920* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02661920, void, arg0, arg1);
    arg0->field_0x28A = (s8)((s8)arg1);
}

VERIFY(0x02661920, func_02661920);
