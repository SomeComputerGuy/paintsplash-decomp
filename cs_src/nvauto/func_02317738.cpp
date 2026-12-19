#include "paintsplash.h"
#include "Class_022692E4.h"

static void func_02317738(Class_022692E4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02317738, void, arg0, arg1);
    arg0->field_0x9C4 = (s32)(arg1);
}

VERIFY(0x02317738, func_02317738);
