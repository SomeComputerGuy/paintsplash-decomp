#include "paintsplash.h"
#include "Class_02263C48.h"

static void func_02263C48(Class_02263C48* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02263C48, void, arg0, arg1);
    arg0->field_0x3B8 = (s32)(arg1);
}

VERIFY(0x02263C48, func_02263C48);
