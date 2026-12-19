#include "paintsplash.h"
#include "Class_02414A38.h"

static void func_02414A38(Class_02414A38* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02414A38, void, arg0, arg1);
    arg0->field_0x0 = (s32)(arg1);
}

VERIFY(0x02414A38, func_02414A38);
