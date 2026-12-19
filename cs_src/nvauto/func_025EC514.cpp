#include "paintsplash.h"
#include "Class_025EC514.h"

static void func_025EC514(Class_025EC514* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025EC514, void, arg0, arg1);
    arg0->field_0x101 = (s8)((s8)arg1);
}

VERIFY(0x025EC514, func_025EC514);
