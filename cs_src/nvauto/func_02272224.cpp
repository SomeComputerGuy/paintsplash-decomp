#include "paintsplash.h"
#include "Class_02272224.h"

static void func_02272224(Class_02272224* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02272224, void, arg0, arg1);
    arg0->field_0x0 = (s32)(arg1);
}

VERIFY(0x02272224, func_02272224);
