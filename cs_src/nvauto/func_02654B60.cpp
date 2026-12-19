#include "paintsplash.h"
#include "Class_02654B60.h"

static s32 func_02654B60(Class_02654B60* arg0)
{
    PAINTSPLASH_FUNC(0x02654B60, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02654B60, func_02654B60);
