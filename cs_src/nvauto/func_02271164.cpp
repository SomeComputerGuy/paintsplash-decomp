#include "paintsplash.h"
#include "Class_022711C4.h"

static s32 func_02271164(Class_022711C4* arg0)
{
    PAINTSPLASH_FUNC(0x02271164, s32, arg0);
    return (s32)arg0->field_0x110.get();
}

VERIFY(0x02271164, func_02271164);
