#include "paintsplash.h"
#include "Class_02265454.h"

static void func_02265454(Class_02265454* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02265454, void, arg0, arg1);
    arg0->field_0x390 = (s32)(arg1);
}

VERIFY(0x02265454, func_02265454);
