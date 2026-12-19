#include "paintsplash.h"
#include "Class_025A082C.h"

static void func_025A082C(Class_025A082C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x025A082C, void, arg0, arg1);
    arg0->field_0x28 = (s32)(arg1);
}

VERIFY(0x025A082C, func_025A082C);
