#include "paintsplash.h"
#include "Class_02379F5C.h"

static void func_02379F5C(Class_02379F5C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02379F5C, void, arg0, arg1);
    arg0->field_0x70 = (s32)(arg1);
}

VERIFY(0x02379F5C, func_02379F5C);
