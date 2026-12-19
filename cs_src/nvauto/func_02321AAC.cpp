#include "paintsplash.h"
#include "Class_02321AAC.h"

static void func_02321AAC(Class_02321AAC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02321AAC, void, arg0, arg1);
    arg0->field_0xCD7 = (s8)((s8)arg1);
}

VERIFY(0x02321AAC, func_02321AAC);
