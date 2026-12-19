#include "paintsplash.h"
#include "Class_0234F358.h"

static s32 func_0234F358(Class_0234F358* arg0)
{
    PAINTSPLASH_FUNC(0x0234F358, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x0234F358, func_0234F358);
