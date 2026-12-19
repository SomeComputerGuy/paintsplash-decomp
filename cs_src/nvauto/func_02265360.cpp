#include "paintsplash.h"
#include "Class_02265360.h"

static void func_02265360(Class_02265360* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02265360, void, arg0, arg1);
    arg0->field_0x380 = (s32)(arg1);
}

VERIFY(0x02265360, func_02265360);
