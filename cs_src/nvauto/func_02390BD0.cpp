#include "paintsplash.h"
#include "Class_02390BD0.h"

static s32 func_02390BD0(Class_02390BD0* arg0)
{
    PAINTSPLASH_FUNC(0x02390BD0, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x02390BD0, func_02390BD0);
