#include "paintsplash.h"
#include "Class_022B0920.h"

static s32 func_022B0920(Class_022B0920* arg0)
{
    PAINTSPLASH_FUNC(0x022B0920, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x022B0920, func_022B0920);
