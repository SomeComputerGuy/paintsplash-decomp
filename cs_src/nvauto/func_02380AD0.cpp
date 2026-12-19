#include "paintsplash.h"
#include "Class_023809E0.h"

static void func_02380AD0(Class_023809E0* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02380AD0, void, arg0, arg1);
    arg0->field_0x46 = (s8)((s8)arg1);
}

VERIFY(0x02380AD0, func_02380AD0);
