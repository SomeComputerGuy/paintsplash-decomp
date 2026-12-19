#include "paintsplash.h"
#include "Class_02178650.h"

static void func_02178650(Class_02178650* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02178650, void, arg0, arg1);
    arg0->field_0x68 = (s32)(arg1);
}

VERIFY(0x02178650, func_02178650);
