#include "paintsplash.h"
#include "Class_02398D40.h"

static void func_02398D40(Class_02398D40* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02398D40, void, arg0, arg1);
    arg0->field_0x172 = (s8)((s8)arg1);
}

VERIFY(0x02398D40, func_02398D40);
