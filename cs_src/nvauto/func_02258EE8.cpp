#include "paintsplash.h"
#include "Class_02258EE8.h"

static void func_02258EE8(Class_02258EE8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02258EE8, void, arg0, arg1);
    arg0->field_0x10 = (s32)(arg1);
}

VERIFY(0x02258EE8, func_02258EE8);
