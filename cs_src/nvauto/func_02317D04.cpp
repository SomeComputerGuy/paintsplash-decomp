#include "paintsplash.h"
#include "Class_02317D04.h"

static void func_02317D04(Class_02317D04* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02317D04, void, arg0, arg1);
    arg0->field_0x1028 = (s32)(arg1);
}

VERIFY(0x02317D04, func_02317D04);
