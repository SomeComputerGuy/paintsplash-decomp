#include "paintsplash.h"
#include "Class_02701210.h"

static void func_02701210(Class_02701210* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02701210, void, arg0, arg1);
    arg0->field_0x192 = (s8)((s8)arg1);
}

VERIFY(0x02701210, func_02701210);
