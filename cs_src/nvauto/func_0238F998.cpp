#include "paintsplash.h"
#include "Class_0238F998.h"

static s32 func_0238F998(Class_0238F998* arg0)
{
    PAINTSPLASH_FUNC(0x0238F998, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x0238F998, func_0238F998);
