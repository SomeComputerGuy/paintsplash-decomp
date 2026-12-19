#include "paintsplash.h"
#include "Class_02321334.h"

static void func_02321334(Class_02321334* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02321334, void, arg0, arg1);
    arg0->field_0xBDC = (s8)((s8)arg1);
}

VERIFY(0x02321334, func_02321334);
