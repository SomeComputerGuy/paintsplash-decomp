#include "paintsplash.h"
#include "Class_020F2AC0.h"

static s32 func_020F2AC0(Class_020F2AC0* arg0)
{
    PAINTSPLASH_FUNC(0x020F2AC0, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020F2AC0, func_020F2AC0);
