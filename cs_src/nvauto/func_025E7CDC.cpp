#include "paintsplash.h"
#include "Class_025E7CDC.h"

static void func_025E7CDC(Class_025E7CDC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025E7CDC, void, arg0, arg1);
    arg0->field_0x4C = (s32)(arg1);
}

VERIFY(0x025E7CDC, func_025E7CDC);
