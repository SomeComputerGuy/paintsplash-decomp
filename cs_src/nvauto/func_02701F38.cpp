#include "paintsplash.h"
#include "Class_02701F38.h"

static void func_02701F38(Class_02701F38* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02701F38, void, arg0, arg1);
    arg0->field_0x1F0 = (s32)(arg1);
}

VERIFY(0x02701F38, func_02701F38);
