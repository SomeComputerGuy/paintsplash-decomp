#include "paintsplash.h"
#include "Class_022DBA98.h"

static void func_022DBA98(Class_022DBA98* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022DBA98, void, arg0, arg1);
    arg0->field_0xA62 = (s8)((s8)arg1);
}

VERIFY(0x022DBA98, func_022DBA98);
