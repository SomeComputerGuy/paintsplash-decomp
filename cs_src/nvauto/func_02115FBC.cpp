#include "paintsplash.h"
#include "Class_02115FBC.h"

static void func_02115FBC(Class_02115FBC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02115FBC, void, arg0, arg1);
    arg0->field_0x40 = (s32)(arg1);
}

VERIFY(0x02115FBC, func_02115FBC);
