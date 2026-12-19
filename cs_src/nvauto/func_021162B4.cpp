#include "paintsplash.h"
#include "Class_021162B4.h"

static s32 func_021162B4(Class_021162B4* arg0)
{
    PAINTSPLASH_FUNC(0x021162B4, s32, arg0);
    return (s32)arg0->field_0x64.get();
}

VERIFY(0x021162B4, func_021162B4);
