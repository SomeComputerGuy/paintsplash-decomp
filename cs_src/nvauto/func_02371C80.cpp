#include "paintsplash.h"
#include "Class_02371C5C.h"

static void func_02371C80(Class_02371C5C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02371C80, void, arg0, arg1);
    arg0->field_0x64 = (s32)(arg1);
}

VERIFY(0x02371C80, func_02371C80);
