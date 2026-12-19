#include "paintsplash.h"
#include "Class_02398D38.h"

static void func_02398D38(Class_02398D38* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02398D38, void, arg0, arg1);
    arg0->field_0x171 = (s8)((s8)arg1);
}

VERIFY(0x02398D38, func_02398D38);
