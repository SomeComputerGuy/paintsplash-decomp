#include "paintsplash.h"
#include "Class_020F27A0.h"

static s32 func_020F27A0(Class_020F27A0* arg0)
{
    PAINTSPLASH_FUNC(0x020F27A0, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x020F27A0, func_020F27A0);
