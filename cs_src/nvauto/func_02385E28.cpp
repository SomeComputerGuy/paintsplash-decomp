#include "paintsplash.h"
#include "Class_02385E28.h"

static void func_02385E28(Class_02385E28* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02385E28, void, arg0, arg1);
    arg0->field_0x340 = (s32)(arg1);
}

VERIFY(0x02385E28, func_02385E28);
