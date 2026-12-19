#include "paintsplash.h"
#include "Class_02271B34.h"

static s32 func_02271B34(Class_02271B34* arg0)
{
    PAINTSPLASH_FUNC(0x02271B34, s32, arg0);
    return (s32)arg0->field_0x100.get();
}

VERIFY(0x02271B34, func_02271B34);
